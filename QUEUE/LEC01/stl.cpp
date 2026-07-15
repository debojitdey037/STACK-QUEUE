#include <iostream>
using namespace std;

class Queue{
 
    private:
       
       int arr[1000];
       int front = 0;
       int rear = -1;
    
    public:
       
       void enque(int x){
            rear++;
            arr[rear] = x;
       }

       void dequeue(){
          if(front>rear){
             return;
          }else{
             front++;
          }
       }

       int aage(){
            return arr[front];
       }

       int back(){
            return arr[rear];
       }

       int sz(){
            return rear-front+1;
       }

       bool isEmpty(){
            // if(rear==-1){
            //     return true;
            // }else{
            //     return false;
            // }
            return front>rear;
       }
};
   
int main(){
    Queue q;

    q.enque(10);
    q.enque(20);
    q.dequeue();
    q.dequeue();

cout<<"Size of Queue: "<<q.sz()<<endl;
cout<<"Front of Queue: "<<q.aage()<<endl;
cout<<"Rear of Queue: "<<q.back()<<endl;
cout<<"is empty : "<<q.isEmpty()<<endl;

while(q.sz()>0){
    cout<<q.aage()<<" ";
    q.dequeue();
}

}