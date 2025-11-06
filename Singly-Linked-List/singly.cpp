/*each node consists of two parts: data and a pointer to the next node*/
#include<iostream>
using namespace std;

class Node
{

    public:
    //data part
    int data ;
    // pointer node 
    Node* next;


    //constructor to initialize the node with the data 
    Node(int new_data) 
    {
        this->data= new_data;
        this->next = nullptr;
    }


};

//main method
int main()
{
Node* head = new Node(10); // first head node // first in list 

head ->next = new Node(20); // link first head to second node 
head -> next -> next = new Node(30);
head -> next -> next -> next = new Node(40);


//printing the linked list 

while( head !=nullptr){
    cout<<head -> data<<" ";
    head= head-> next ;


}


}