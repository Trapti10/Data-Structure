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

void swap_FS(){
    temp =first;
    p=first->next;
    while(temp->next != first){
        temp= temp->next;
    }
    ttemp = p->next ;
    first ->next = ttemp;
    p->next = first;
    temp->next = p;
    first = p;
}
void swap_FL(){
    temp =first;
    p=first->next;
    while(temp->next != first){
        ttemp = temp;
        temp= temp->next;
    }
    temp->next = p;
    first ->next = temp;
    ttemp->next = first;
    first = temp;
}

void swap_LSL(){
    temp = first;
    while(temp->next->next!=first){
        ttemp = temp;
        temp= temp->next;
    }
    p = temp->next;
    ttemp->next = p;
    p->next = temp;
    temp->next = first;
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
    swap_FS();
    swap_FL();
    swap_LSL();
    disp();
}