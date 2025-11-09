#include <iostream>
#include <stdlib.h>
#define null 0
using namespace std;

struct Node
{
    int data;
    Node *next, *prev;
};
Node *first, *temp, *ttemp, *p, *pttemp;

void init()
{
 first=temp=ttemp=NULL;
}

void createfirst(int val)
{
 first=new Node;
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
  ttemp=new Node;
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

void swap_LSL(){
    temp = first;
    while(temp->next != NULL)
        temp = temp->next;
    ttemp = temp->prev;    
    p = ttemp->prev;  
    p->next = temp;
    temp->prev = p;
    temp->next = ttemp;
    ttemp->next = NULL;
    ttemp->prev= temp;  
}
void swap_FL(){
    ttemp = temp = first;
    while(temp->next != NULL)
        temp = temp->next;
    pttemp = temp->prev; 
    p = ttemp->next;
    p->prev = temp;
    temp->prev = NULL;
    temp->next = p; 
    ttemp->prev = pttemp; 
    pttemp->next = ttemp;   
    ttemp->next = NULL;
    first = temp;
}
void swap_FS(){
    temp = first;
    ttemp = temp->next;
    p = ttemp->next;
    ttemp->prev = NULL;
    ttemp->next = temp;
    temp->prev = ttemp;
    temp->next = p;
    p->prev = temp;
    first = ttemp;
}
int main()
{
    init();
    createfirst(10);
    addnode(20);
    addnode(30);
    addnode(40);
    addnode(50);
    swap_LSL();
    swap_FL();
    swap_FS();

    disp();
}