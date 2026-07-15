#include <iostream>
#include <stack>
using namespace std;
int main(){

    stack<int> s;
 
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    
    s.pop();

    cout<<"Top of Stack: "<<s.top()<<endl;

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;

    return 0;

}