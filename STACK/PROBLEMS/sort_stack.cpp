
// void sortedStack(stack<int> &s,int num){

//     // Base case 
//     if(s.empty() || (!s.empty() && s.top()<num)){
//         s.push(num);
//         return;
//     }

//     int n = s.top();
//     s.pop();

//     // Recursive call
//     sortedStack(s,num);

//     s.push(n);

// }

// void sortedStack(stack<int> &s){

//     // Base case 
//     if(s.empty()){
//         return;
//     }

//     int num = s.top();

//     s.pop();

//     // Recursive case
//     sortedStack(s);

//     sortedStack(s,num);

// }