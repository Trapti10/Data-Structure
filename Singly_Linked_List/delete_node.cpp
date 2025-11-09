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
void addnode(int val)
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

void del_first()
{
    temp = first;
    first = first->next;
    temp->next = NULL;
    delete temp;
}

void del_after(int x)
{
    temp = first;
    while (temp->data != x)
    {
        temp = temp->next;
    }
    ttemp = temp->next;
    p = ttemp->next;
    temp->next = p;
    ttemp->next = NULL;
    delete ttemp;
}

void del_before(int x){
     temp = first;
    while (temp->next->data != x)
    {
        ttemp = temp;
        temp = temp->next;
    }
    p = temp->next;
    ttemp->next = p;
    temp->next =NULL;
    delete temp;

}

void del_last(){
    temp = first;
    while(temp->next != NULL){
        ttemp = temp;
        temp = temp ->next;
    }
    ttemp ->next = NULL;
    delete temp;
}
int main()
{
    init();
    createfirst(10);
    addnode(20);
    addnode(30);
    addnode(40);
    addnode(50);
    addnode(60);
    del_first();
    del_after(20);
    del_before(50);
    del_last();
    disp();
}