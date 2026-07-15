#include <iostream>
using namespace std;

int main() {
queue<int> q;

q.push(10);
q.push(14);
q.push(18);
q.push(0);

q.pop();

cout<<"Size of Queue: "<<q.size()<<endl;
cout<<"Front of Queue: "<<q.front()<<endl;
cout<<"Rear of Queue: "<<q.back()<<endl;

while(q.size()>0){
    cout<<q.front()<<" ";
    q.pop();
}
return 0;
}