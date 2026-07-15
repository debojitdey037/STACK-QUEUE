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
        sum = sum + x;
        if(rear == NULL){
            front = newNode;
            rear = newNode;
            return;
        }
        
        rear->next = newNode;
        rear = newNode;
        
    }

    void dequeue(){

        if(front == NULL){
            cout<<"Queue underflow\n";
            return;
        }
        sz--;
        sum = sum - front->data;
        Node* temp = front;
        front = front->next;
        if(front == NULL){
           rear = NULL;
        }
        delete temp;
    }

    int getFront(){
    
        if(front!=NULL){
            return front->data;
        }
        return -1;
    }

    bool isEmpty(){
  
        if(front == NULL){
            return true;
        }else{
            return false;
        }
         
    }

    int length(){
        return sz;
    }
    
    void Display(){
         
        Node* temp = front;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }

    // int maximun(){

    // }

    // int minimum(){

    // }

    int Total_sum(){
        return sum;
    }
};

int main(){

    Queue Q;

    Q.enqueue(10);
    Q.enqueue(20);
    Q.enqueue(30);

    Q.dequeue();

    Q.Display();

    cout<<"Length of Queue : ";
    cout<<Q.length()<<endl;


    cout<<"sum : "<< Q.sum <<endl;
}