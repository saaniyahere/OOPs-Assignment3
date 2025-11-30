//TOP K FREQUENT ELEMTNS USING UNORDERED_MAP AND PRIORITY QUEUE
#include<iostream>
#include<unordered_map>
#include<queue>
using namespace std;

int main(){
    vector<int> arr= {1,1,1,2,2,3,3,3,3,4,5,5,5,5,5,5};
    int n=arr.size();
    int k=3;
    //map to keep track of frequencies of each element
    unordered_map<int,int> freq;
    //updating frequencies
    for(int i=0;i<n;i++){
        freq[arr[i]]++;
    }

    //max heap to store elements based on frequency
    priority_queue<pair<int,int>> pq;

    //pushing elements into max heap
    for(auto &p: freq){
        pq.push({p.second,p.first});  
    }

    cout<<"Top "<<k<<" frequent elements are: "<<endl;

    //output top k frequent elements
    for(int i=0;i<k;i++){
        cout << pq.top().second << " ";
        pq.pop();
    }

    return 0;
}