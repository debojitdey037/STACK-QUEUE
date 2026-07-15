// void insertAtBottom(stack<int> &s,int x){
     
//     // Base case
//     if(s.empty()){
//         s.push(x);
//         return;
//     }

//     int num = s.top();
//     s.pop();
 
//     //Recursive call
//     insertAtBottom(s,x);

//     s.push(num);
    

// }

// void reverseStack(stack<int> &s){
     
//     // Base case
//     if(s.empty()){
//         return;
//     }

//     int num = s.top();
//     s.pop();
     
//     //Recursive call
//     reverseStack(s);

//     insertAtBottom(s,num);
    
// }