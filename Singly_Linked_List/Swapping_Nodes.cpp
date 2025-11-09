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
  first = temp = ttemp = NULL;
}

void createfirst(int val)
{
  first = new SLL;
  first->data = val;
  first->next = NULL;
}
void addSLL(int val)
{
  temp = first;
  while (temp->next != NULL)
  {
    temp = temp->next;
  }
  ttemp = new SLL;
  ttemp->data = val;
  ttemp->next = NULL;
  temp->next = ttemp;
}
void disp()
{
  temp = first;
  while (temp != NULL)
  {
    cout << temp->data << endl;
    temp = temp->next;
  }
}

void swap_FS()
{
  temp = first;
  ttemp = temp->next;
  p = ttemp->next;
  temp->next = p;
  ttemp->next = temp;
  first = ttemp;
}

void swap_LSL()
{
  temp = first;
  while (temp->next->next != NULL)
  {
    ttemp = temp;
    temp = temp->next;
  }
  p = temp->next;
  temp->next = NULL;
  p->next = temp;
  ttemp->next = p;
}

int main()
{
  init();
  createfirst(10);
  addSLL(20);
  addSLL(30);
  addSLL(40);
  addSLL(50);
  addSLL(60);
  swap_FS();
  swap_LSL();
  disp();
}