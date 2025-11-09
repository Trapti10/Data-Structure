#include <iostream>
#include <stdlib.h>
#define null 0
using namespace std;

struct SLL
{
    int data;
    SLL *next;
};
SLL *first, *temp, *ttemp, *p;

void init()
{
 first=temp=ttemp=NULL;
}

void createfirst(int val)
{
 first=new SLL;
  first->data=val;
  first->next=NULL;
}
void addSLL(int val)
{
  temp=first;
  while(temp->next!=NULL)
  {
  temp=temp->next;

  }
  ttemp=new SLL;
  ttemp->data=val;
  ttemp->next=NULL;
  temp->next=ttemp;
}
void disp()
{
 temp=first;
 while(temp!=NULL)
 {
   cout<<temp->data<<endl;
   temp=temp->next;
 }
}

void add_after(int x, int y){
   temp = first;
   while(temp->data!=x){
    temp = temp->next;
   }
   ttemp = temp->next;
   p = new SLL;
   p->data = y;
   p->next = ttemp;
   temp->next = p ;
}

void add_before(int x, int y){
    temp = first;
    while(temp->data != x){
        ttemp = temp;
        temp = temp->next;
    }
    p = new SLL;
    p->data = y;
    ttemp->next=p;
    p->next=temp;
}

void add_before_first(int x){
    
    p = new SLL;
    p->data = x;
    p->next=first;
    first = p;
}

void reverse() {
    temp = NULL;
    ttemp = NULL;

    while (first != NULL) {
        ttemp = first->next;
        first->next = temp;
        temp = first;
        first = ttemp;
    }
    first = temp;
}


int main()
{
    init();
    createfirst(10);
    addSLL(20);
    addSLL(30);
    add_after(20, 40);
    add_before(30, 50);
    add_before_first(60);
    reverse();
    disp();
}