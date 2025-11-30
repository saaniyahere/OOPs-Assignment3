//SLIDIN WINDOW MAXIMUM USING DEQUEUE

#include<iostream>
#include<vector>
#include<deque>
using namespace std;

int main(){
    vector<int> arr= {1,3,2,6,8,5,6,2,1,3};
    int k=3;//window size
    int n=arr.size();

    //deque to store indices of window elements
    deque<int> dq;
    //to store maximums of each window
    vector<int> result;

    //traversing the array
    for(int i=0;i<n;i++){

        //remove indices out of current window
        if(!dq.empty() && dq.front()<=i-k){
            dq.pop_front();
        }
        //remove elements smaller than current element
        while(!dq.empty() && arr[dq.back()]<=arr[i]){
            dq.pop_back();
        }
        //add current element index
        dq.push_back(i);

        //if window is formed, add maximum to result
        if(i>=k-1){
            result.push_back(arr[dq.front()]);
        }

    }

    //output the result
    cout<<"Sliding window maximums are: "<<endl;
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
}