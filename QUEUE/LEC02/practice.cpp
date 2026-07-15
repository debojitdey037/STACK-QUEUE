#include <iostream>
using namespace std;

class Node{
    public:

    int data;
    Node* next;

    Node(int x){
        data = x;
        next = NULL;
    }
};

class Queue{
    public:

    Node* front;
    Node* rear;
    int sz;
    int sum;

    Queue(){
        front = NULL;
        rear = NULL;
        sz = 0;
        sum = 0;
    }

    void enqueue(int x){

        Node* newNode = new Node(x);
        sz++;
        sum += x;
        if(rear == NULL){
            front = newNode;
            rear = newNode;
        }
        rear->next = newNode;
        rear = newNode;
    }

    void dequeue(){
        if(front == NULL){
            cout<<"Queue underflow"<<endl;
            return;
        }
        sz--;
        sum -= front->data;
        Node* temp = front;
        if(front == NULL){
            rear = NULL;
        }
        front = front->next;
        delete temp;
    }

    int length(){
        return sz;
    }

    void display(){
        Node * temp = front;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp = temp->next;

        }
        cout<<endl;
    }

    int sum(){
        return sum;
    }
};





int main(){

}