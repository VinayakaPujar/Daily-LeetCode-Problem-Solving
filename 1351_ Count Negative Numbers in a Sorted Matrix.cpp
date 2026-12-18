#include<bits/stdc++.h>
using namespace std;

//time complexity for this method is O(n^2)
int countNegatives(vector<vector<int>>&grid){

    int n=grid.size();
    int m=grid[0].size();
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]<0){
                count++;
            }
        }
    }
    return count;
}

//make it  optimized complextity using binary search O(n*nlogn)

int countNegativesBS(vector<vector<int>>&grid){
    int n=grid.size();
   
    vector<int> singleArray;
    for(int i=0;i<n;i++){
        for(int x:grid[i]){
            singleArray.push_back(x);
        }
    }
    sort(singleArray.begin(),singleArray.end());
    int low=0;
    int high=singleArray.size()-1;
    int count=singleArray.size();
    while(low<=high){
        int mid=low+(high-low)/2;
        if(singleArray[mid]>=0){
            count=mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return count;
}

//make it a optimized solution is like that  O(n + m)
int countNegtiveOptimize(vector<vector<int>>& a){
    int row=a.size();
    int col=a[0].size();
    int i=row-1;//pointing last row in a grid
    int j=0;//pointing first first column in a grid
    int count=0;
    while(i>=0 && j<col){
        if(a[i][j]<0){
            count+=(col-j);//count it from current row and the right side of the colums is also negetive conside first example a[3][0]=-1
                          //then comunt is col-j --> 4-0==4;
            i--; //moving towards up 
        }else{
            j++;//moving right toward row
        }             
    }
    return count;
}


int main(){
    vector<vector<int>> a={{4,3,2,-1},{3,2,1,-1},{1,1,-1,-2},{-1,-1,-2,-3}};
    vector<vector<int>> b={{3,2},{1,0}};
    cout<<countNegatives(a)<<"\n";//8
    cout<<countNegatives(b);//0
    cout<<"\n"<<countNegativesBS(a);
    cout<<"\n"<<countNegativesBS(b);
    cout<<"\n"<<countNegtiveOptimize(a);
    cout<<"\n"<<countNegtiveOptimize(b);
    return 0;

}