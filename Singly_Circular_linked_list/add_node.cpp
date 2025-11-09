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

void add_before_first(int x){
    temp = first;
    while(temp->next != first){
        temp = temp->next;
    }
    ttemp = new SCLL;
    ttemp->data  = x;
    temp->next = ttemp;
    ttemp->next = first;
    first = ttemp;
}

void add_before(int x, int y){
    temp = first;
    while(temp->data != x){
        ttemp= temp;
        temp = temp->next;
    }
    p = new SCLL;
    p->data = y;
    ttemp->next = p;
    p->next = temp;
}
void add_after(int x, int y){
    temp = first;
    while(temp->data != x){
        temp = temp->next;
    }
    ttemp =temp->next;
    p = new SCLL;
    p->data = y;
    temp->next = p;
    p->next= ttemp;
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
    add_before_first(80);
    add_before(50, 60);
    add_after(60, 70);
    disp();
}