#include <iostream>
#include <vector>
using namespace std;
int main(){
    
    vector<int> prices = {100,80,60,70,60,75,85};
    int n = prices.size();
    int count = 1;
    vector<int> ans(n,0);

    for(int i = 0;i<n;i++){
        int j = i-1;

        while(prices[j] <= prices[i]){
            count++;
            j--;
        }
        ans[i] = count;
    }
    
    for(int i = 0;i<n;i++){
        cout<<ans[i]<<" ";
    }

    return 0;
}