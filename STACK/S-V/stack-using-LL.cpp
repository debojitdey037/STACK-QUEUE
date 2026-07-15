#include <iostream>
#include <list>
using namespace std;

class Stack{
    list<int> ll;

    public:

    void push(int val){
       ll.push_front(val);
    }

    void pop(){
       ll.pop_front();
    }

    int top(){
        return ll.front();
    }

    bool empty(){
        return ll.size() == 0;
    }
};

int main(){
    
    Stack s;

    s.push(50);
    s.push(60);
    s.push(70);
    s.push(80);
    
    s.pop();

    cout<<"Top of Stack: "<<s.top()<<endl;

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;

    return 0;
}
