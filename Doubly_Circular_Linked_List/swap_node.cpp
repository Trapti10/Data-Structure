#include <iostream>
#include <stdlib.h>
#define null 0
using namespace std;

struct DCLL
{
    int data;
    DCLL *next, *prev;
};
DCLL *first, *temp, *ttemp, *p, *pttemp;

void init()
{
 first=temp=ttemp=NULL;
}

void createfirst(int val)
{
 first=new DCLL;
  first->data=val;
  first->next=first;
  first->prev=first;
}
void add_DCLL(int val)
{
  temp=first->prev;
  ttemp=new DCLL;
  ttemp->data=val;
  ttemp->prev=temp;
  ttemp->next = first;
  first->prev = ttemp;
  temp->next = ttemp;
}

void swap_FS(){
    temp = first;
    pttemp = first->prev;
    ttemp = temp->next;
    p = ttemp->next;

    temp->next = p;
    p->prev = temp;
    temp->prev = ttemp;
    ttemp->next= temp;
    ttemp->prev = pttemp;
    pttemp->next = ttemp;
    first = ttemp;

}
void swap_FL(){
    temp = first;
    pttemp = first->prev;
    ttemp = temp->next;
    p = pttemp->prev;

    temp->next = pttemp;
    temp->prev = p;
    p->next = temp;
    pttemp->prev = temp;
    pttemp->next = ttemp;
    ttemp->prev = pttemp;
    first = pttemp;

}
void swap_LSL(){
    temp = first;
    pttemp = first->prev;
    p = pttemp->prev;
    ttemp = p->prev;
    ttemp->next = pttemp;
    pttemp->prev = ttemp;
    pttemp->next = p;
    p->next = temp;
    p->prev = pttemp;
    temp->prev = p;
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
    add_DCLL(20);
    add_DCLL(30);
    add_DCLL(40);
    add_DCLL(50);
    swap_FS();
    swap_FL();
    swap_LSL();
    disp();
}