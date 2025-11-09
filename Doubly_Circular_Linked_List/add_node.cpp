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

void add_before_first(int x){
    p = first;
    temp = first ->prev;
    ttemp = new DCLL;
    ttemp->data = x;
    ttemp->next = p;
    p->prev = ttemp;
    ttemp->prev= temp;
    temp->next = ttemp;
    first = ttemp;
}
void add_after(int x, int y){
   temp = first;
   while(temp->data!=x){
    temp = temp->next;
   }
   ttemp = temp->next;
   p = new DCLL;
   p->data = y;
   temp->next = p;
   p->prev = temp;
   p->next = ttemp;
   ttemp->prev = p;
}
void add_end(int val) {
    temp = first->prev;

    ttemp = new DCLL;
    ttemp->data = val;

    ttemp->next = first;
    ttemp->prev = temp;
    temp->next = ttemp;
    first->prev = ttemp;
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
    add_before_first(60);
    add_after(50, 70);
    add_end(80);
    disp();
}