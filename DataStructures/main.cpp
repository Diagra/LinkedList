#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include <string>//Enable us to work with the string data type
 using namespace std;
struct Node {
    int stnum;
    int mark;
    int cat1;
    int cat2;
    int exam;
    string stname;
    Node *next;


};
string getGrade(int);
int main(){
     srand(time(0));
      Node* Head = new Node();
    Head->next = NULL;



    string names [] ={
        "Jane","Mary","Peter", "Jane","Paul", "Lucy","Mark", "Anna", "Lemein", "Emma", "Omondi", "Achieng", "John", "Grace", "David", "Faith", "James", "Mercy", "Michael", "Rose"};
//creating the head node



Node *P = new Node;
P -> stnum = 1060000+ (rand() % (10000));
P -> cat1 = 0 +(rand() %(10));
P -> cat2 = 5 +(rand()%(20));
P->exam = 10 +(rand()%(60));
P -> stname = names[0];
Head -> next= P;
P -> next = NULL;


int Nodes = 20;
int i = 1;
while (i < Nodes){
    Node * Q= new Node;
    Q -> stnum =1060000 + (rand() %(10000));
    Q -> cat1 = 0+(rand()%(10));
    Q -> cat2 = 5+(rand()%(20));
    Q -> exam = 10+ (rand()%(60));
    Q -> stname = names[i];
    Q -> next = Head -> next;
    Head -> next=Q;
    i++;
}//End of while
Node *STREC= new Node;//Creating a node pointer Strec and setting to point to the first node
STREC= Head -> next;

//Printing out the reports column labels.
cout <<"Number" << "\tName" <<"\t Cat1" <<"\t Cat2" <<"\t Exam"<<"\t Sum"<<"\tGrade"<<endl;
//Using a loop to outputing the nodes values by iterating the nodes using a pointer STREC
while(STREC!= NULL){
    int sum = STREC->cat1+STREC ->cat2+ STREC ->exam;
    cout <<STREC->stnum<<"\t"<<STREC->stname<<"\t"<<STREC->cat1<<"\t"<<STREC->cat2<<"\t"<<STREC->exam<<"\t"<<sum<<"\t"<<getGrade(sum)<<endl;
STREC =STREC ->next;
}


//A function to return the grade of given Marks.





return 0;
}
string getGrade(int marks){
string gde = "";
if(marks>70)
    gde = "A";
    else
    if(marks>60)
        gde = "B";
    else
        if(marks >50)
        gde = "C";
    else
        if(marks > 40)
        gde = "D";
    else
        gde = "F";
    return gde;
}//end of function


