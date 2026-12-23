#include<bits/stdc++.h>
using namespace std;

//Brute Force method using DP it will not works as larger objects it will slow exection for larger test cases 
vector<int> largestPermutation(vector<int> &arr) {
    vector<int> dp;
    dp.push_back(arr[0]);
    for(int i=1;i<arr.size();i++){
        if(arr[i]>=dp[0]){
            dp.insert(dp.begin(),arr[i]);
        }else{
            dp.push_back(arr[i]);
        }
    }
    return dp;
}


//Optimized solution using Deque it will allows us insert at begin and insert at end is  possible and exection sppped also good
vector<int> optimizedlargestPermutation(vector<int> &arr) {
    deque<int> dq;
    dq.push_back(arr[0]);
    for(int i=1;i<arr.size();i++){
        if(arr[i]>=dq.front()){
            dq.push_front(arr[i]);
        }else{
            dq.push_back(arr[i]);
        }
    }
    return vector<int>(dq.begin(),dq.end());
}
int main(){
    vector<int> a={3, 1, 2, 4};//output is  [4, 3, 1, 2]
    vector<int> b={2, 5, 1, 7, 3};//output is  [7, 5, 2, 1, 3]
    vector<int> c={1, 2, 3, 4};//output is  [4, 3, 2, 1]

    vector<int> res=optimizedlargestPermutation(a);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
    cout<<endl;
    return 0;
    
}