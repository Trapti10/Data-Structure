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

void del_first(){
    temp = first->prev;
    ttemp = first;
    p = first->next;
    ttemp->next = ttemp->prev = NULL;
    p->prev = temp;
    temp->next = p ;
    first = p;
    delete ttemp;
}

void del_last(){
    temp = first->prev;
    ttemp = temp->prev;
    p = first;
    temp->next = temp->prev = NULL;
    p->prev = ttemp;
    ttemp->next = p ;
    delete temp;
    
}

void del_after(int x){
    temp = first;
    while(temp->data != x){
        temp= temp->next;
    }
    ttemp = temp->next;
    p = ttemp->next;
    temp->next = p;
    p->prev= temp;
    ttemp->prev = ttemp->next = NULL;
    delete ttemp;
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
    del_first();
    del_last();
    del_after(20);
    disp();
}