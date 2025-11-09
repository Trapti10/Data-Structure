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
void addDLL(int val)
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

void del_before(int x){
    temp = first;
    while(temp->data != x){
        temp  = temp->next;
    }
    ttemp =temp->prev;
    p = ttemp->prev;
    p->next = temp;
    temp->prev = p;
    ttemp->next = ttemp->prev = NULL;
    delete ttemp;
}
void del_after(int x){
    temp = first;
    while(temp->data != x){
        temp  = temp->next;
    }
    ttemp =temp->next;
    p = ttemp->next;
    p->prev = temp;
    temp->next = p;
    ttemp->next = ttemp->prev = NULL;
    delete ttemp;
}

int main()
{
    init();
    createfirst(10);
    addDLL(20);
    addDLL(30);
    addDLL(40);
    addDLL(50);
    del_before(30);
    del_after(30);
    disp();
}