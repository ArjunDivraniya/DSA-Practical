#include <iostream>
using namespace std;
class node{
    public : 
    int val;
    node* next ;
};
node* head = NULL;
void insertnode(int value){
    node* newnode = new node;
    newnode->val =value;
    newnode->next = head;
    head = newnode;
}
void display(){
    node* temp = head;
    while(temp!=NULL){
    cout << temp->val << " ";
    temp = temp->next;
    }
}

int main() {
     insertnode(30);
    insertnode(20);
    insertnode(10);
    insertnode(50);
    insertnode(80);
    insertnode(90);
    display();

    return 0;
}