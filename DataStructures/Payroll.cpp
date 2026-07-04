
#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include <string>//Enable us to work with the string data type
 using namespace std;
struct Node {
    int EMPNUM;
    string NAME;
    char GENDER;
    int getTax;
    int BasicSalary;
    int TAllowance;
    int MAllowance;
    int PAYE;
    int NETPAY;
    int EmployeesNo;
    int GROSS;
    Node *next;


};
int getTax(int income){
 int Tax =0.0;
if(income>50,001){
    Tax += (income-50,000)*0.4;
    income=50,000;
}
    if(income>40001){
        Tax += (income-40,000)*0.3;
        income=40,000;
    }
        if(income >30001){
        Tax += (income-30,000)*0.2;
       income =30,000;
        }
        if(income > 20001){
        Tax += (income-20,000)*0.1;
        income=20,000;
        }
    return Tax;
}//end of function

int main(){
    srand(time(0));
    int minSal = 45000;
    int MaxSal = 130000;
    int BasicSalary ;
    int TAllowance;
    int MAllowance;
    int GROSS;
    int PAYE;
    int NETPAY;

      Node* Head = new Node();
    Head->next = NULL;


    string NAMES [] ={
        "Jane","Mary","Derick","Peter","Dan","Sanaet","Bruke","Ben","Lemayian" ,"Jane","Paul", "Lucy","Mark", "Anna", "Lemein", "Emma", "Omondi", "Achieng", "John", "Grace", "David", "Faith", "James", "Mercy", "Michael", "Rose", "Jane","Mary","Derick","Peter","Dan","Sanaet","Bruke","Ben","Lemayian" ,"Jane","Paul", "Lucy","Mark", "Anna", "Lemein", "Emma", "Omondi", "Achieng", "John", "Grace", "David", "Faith", "James", "Mercy", "Michael", "Rose"};
//creating the head node


Node *P = new Node;
P -> EMPNUM = 1060000+ (rand() % (50));
 char GENDER = (rand()%2==0) ? 'M': 'F';
P -> BasicSalary = minSal +(rand() %(MaxSal-minSal));
P -> TAllowance =P->BasicSalary * 0.1;
P-> MAllowance =P->BasicSalary *0.2;
P -> GROSS =P->BasicSalary+ P->TAllowance+P->MAllowance;
P->PAYE= getTax(P->GROSS);
P->NETPAY = P->GROSS-P->PAYE;
P->NAME = NAMES[0];
Head -> next= P;
P -> next = NULL;

int Nodes = 50;
int i = 0;
while (i <= Nodes){
    Node * Q= new Node;//creating a new node
    Q -> EMPNUM = 1060000+ (rand() % (10000));
    Q -> BasicSalary = minSal +(rand() %(MaxSal-minSal));
    char GENDER = (rand()%2==0) ? 'M': 'F';
    int TAllowance =Q->BasicSalary * 0.1;
    int MAllowance =Q ->BasicSalary *0.2;
   int GROSS =Q->BasicSalary+TAllowance+MAllowance;
   int NETPAY = GROSS-PAYE;
    Q ->NAME = NAMES[i];
    Q -> next = Head -> next;
    Head -> next=Q;
    i++;
}//End of while
Node *STREC= new Node;//Creating a node pointer Strec and setting to point to the first node
STREC= Head -> next;

//Printing out the reports column labels.
cout <<"EMPNUM" << "\tNAME" <<"\t GENDER" <<"\tSALARY" <<"\tTALLOWANCE"<<"\tMALLOWANCE"<<"\tGROSS"<<"\tPAYE"<<"\tNET PAY"<< endl;
//Using a loop to Outputing the nodes values by iterating the nodes using a pointer STREC
while(STREC!= NULL){
    int GROSS = STREC->BasicSalary+STREC ->TAllowance+STREC->MAllowance;
    cout <<STREC->EMPNUM<<"\t"<<STREC->NAME<<"\t"<<STREC->GENDER<<"\t"<<STREC->BasicSalary<<"\t"<<STREC->TAllowance<<"\t"<<STREC->MAllowance<<"\t\t"<<STREC->GROSS<<"\t"<<STREC->PAYE<<"\t\t"<<STREC->NETPAY<<endl;
    STREC =STREC ->next;
}


//A function to return the grade of given Marks.





return 0;
}


