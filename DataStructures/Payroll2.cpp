#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

struct Node {
    int EMPNUM;
    string NAME;
    char GENDER;
    int BasicSalary;
    double TAllowance;
    double MAllowance;
    int PAYE;
    int NETPAY;
    int GROSS;
    Node *next;
};

int getTax(int income) {
    int Tax = 0;

    if (income > 50000) {
        Tax += (income - 50000) * 0.4;
        income = 50000;
    }
    if (income > 40000) {
        Tax += (income - 40000) * 0.3;
        income = 40000;
    }
    if (income > 30000) {
        Tax += (income - 30000) * 0.2;
        income = 30000;
    }
    if (income > 20000) {
        Tax += (income - 20000) * 0.1;
        income = 20000;
    }
    return Tax;
}

int main() {
    srand(time(0));

     int minSal = 45000;
     int MaxSal = 130000;
     int employeesNo = 50;

    string NAMES[] = {
        "Jane", "Mary", "Derick", "Peter", "Dan", "Sanaet", "Bruke", "Ben", "Lemayian",
        "Paul", "Lucy", "Mark", "Anna", "Lemein", "Emma", "Omondi", "Achieng", "John",
        "Grace", "David", "Faith", "James", "Mercy", "Michael", "Rose"
    };
    int numNames = sizeof(NAMES) / sizeof(NAMES[0]);

    //Creating a head node
    Node* Head = new Node();
    Head->next = NULL;
    //Creating a pointer that pointer that points to the previous node
    Node* prev = Head;

    for (int i = 0; i < employeesNo; i++) {
        Node* Q = new Node();

        Q->EMPNUM = 1060000 + (rand() % 10000);
        Q->BasicSalary = minSal + (rand() % (MaxSal - minSal + 1));
        Q->GENDER = (rand() % 2 == 0) ? 'M' : 'F';

        Q->TAllowance = (Q->BasicSalary * 0.1);
        Q->MAllowance = (Q->BasicSalary * 0.2);

        Q->GROSS = Q->BasicSalary + Q->TAllowance + Q->MAllowance;
        Q->PAYE = getTax(Q->GROSS);
        Q->NETPAY = Q->GROSS - Q->PAYE;

        Q->NAME = NAMES[i % numNames];
        Q->next = NULL;

        prev->next = Q;
        prev = Q;
    }

    // Print header
    cout << "EMPNUM\tNAME\tGENDER\tBASIC SALARY\tTALLOWANCE\tMALLOWANCE\tGROSS\tPAYE\tNET PAY" << endl;

    // Print employees
    Node* STREC = Head->next;
    while (STREC != NULL) {
        cout << STREC->EMPNUM << "\t" << STREC->NAME << "\t" << STREC->GENDER
             << "\t" << STREC->BasicSalary << "\t\t" << STREC->TAllowance
             << "\t\t" << STREC->MAllowance << "\t\t" << STREC->GROSS
             << "\t" << STREC->PAYE << "\t" << STREC->NETPAY << endl;

        STREC = STREC->next;
    }

    // TODO: Free allocated memory in a real program
    return 0;
}
