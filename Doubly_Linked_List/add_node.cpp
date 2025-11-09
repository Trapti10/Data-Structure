#include <iostream>
#include <stdlib.h>
#define null 0
using namespace std;

struct DLL
{
    int data;
    DLL *next, *prev;
};
DLL *first, *temp, *ttemp, *p;

void init()
{
 first=temp=ttemp=NULL;
}

void createfirst(int val)
{
 first=new DLL;
  first->data=val;
  first->next=NULL;
  first->prev=NULL;
}
void addnode(int val)
{
  temp=first;
  while(temp->next!=NULL)
  {
  temp=temp->next;
  }
  ttemp=new DLL;
  ttemp->data=val;
  ttemp->prev=temp;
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
    temp = first ;
    while(temp->data != x){
        temp  =temp->next;
    }
    ttemp = new DLL;
    ttemp->data  = y;
    p = temp->next;
    temp->next = ttemp;
    ttemp->prev = temp;
    ttemp->next = p;
    p->prev = ttemp;
}
void add_before(int x, int y){
    temp = first ;
    while(temp->data != x){
        temp  =temp->next;
    }
    ttemp =temp->prev;
    p = new DLL;
    p->data  = y;
    ttemp->next = p;
    p->prev=ttemp;
    temp->prev = p;
    p->next = temp;
}

void add_before_first(){
  temp  = first;
  ttemp = new DLL;
  cin>>ttemp->data;
  temp->prev = ttemp;
  ttemp->next = temp;
  ttemp->prev = NULL;
  first = ttemp;
}

int main()
{
    init();
    createfirst(10);
    addnode(20);
    addnode(30);
    add_after(20, 40);
    add_before(30, 50);
    add_before_first();
    disp();
}