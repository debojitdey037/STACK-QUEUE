#include <iostream>

using namespace std;

class Stack{
    public:
      int *arr;
      int top;
      int size;

      Stack(int size){
          
          this -> size = size;
          arr = new int[size];
          top = -1;
      }

      void push(int x){
           if(size - top > 1){
               top++;
               arr[top] = x;
           }
           else{
               cout<<"Stack overflow"<<endl;
           }
      }

      void pop(){
           if(top>=0){
               top--;
           }
           else{
              cout<<"Stack underflow"<<endl;
           }
      }

      int peak(){
           if(top>=0){
              return arr[top];
           }
           else{
              cout<<"Stack is empty"<<endl;
              return -1;
           }
      }

      bool isEmpty(){
           if(top == -1){
               return true;
           }
           else{
               return false;
           }
      }
};

int main(){
    Stack st(5);

    st.push(22);
    st.push(43);
    st.push(54);

    cout<<st.peak()<<endl;

    st.pop();

    cout<<st.peak()<<endl;

    st.pop();

    cout<<st.peak()<<endl;

    st.pop();

    cout<<st.peak();
}