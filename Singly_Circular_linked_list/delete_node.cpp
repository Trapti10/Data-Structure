#include <iostream>
#include <stdlib.h>
#define null 0
using namespace std;

struct SCLL
{
    int data;
    SCLL *next;
};
SCLL *first, *temp, *ttemp, *p, *pttemp;

void init()
{
 first=temp=ttemp=NULL;
}

void createfirst(int val)
{
 first=new SCLL;
  first->data=val;
  first->next=first;
}
void add_SCLL(int val)
{
  temp=first;
  while(temp->next!=first)
  {
  temp=temp->next;
  }
  ttemp=new SCLL;
  ttemp->data=val;
  ttemp->next=first;
  temp->next = ttemp;
}
void del_last(){
    temp = first ;
    while(temp->next != first){
        ttemp = temp;
        temp = temp->next;
    }
    ttemp ->next = first;
    temp->next = NULL;
    delete temp; 
}
void del_first(){
    temp = first ;
    while(temp->next != first){
        temp = temp->next;
    }
    p =  first->next;
    temp ->next = p;
    first->next = NULL;
    delete first; 
    first = p; 
   
}

void disp()
{
 temp=first;
 do{
    cout<<temp->data<<endl;
    temp = temp->next;
 }while (temp!=first);

}
int main()
{
    init();
    createfirst(10);
    add_SCLL(20);
    add_SCLL(30);
    add_SCLL(40);
    add_SCLL(50);
    del_last();
    del_first();
    disp();
}