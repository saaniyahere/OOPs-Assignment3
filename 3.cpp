//NEXT GREATER ELEMENT USING STACK
#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main(){
    vector<int> arr = {2,6,3,1,7,5,4};
    //to store next greater elements
    vector<int> nge(arr.size(),-1);
    //stack to keep track of elements
    stack<int> s;

    int n=arr.size();

    //traversing from right to left
    for(int i=n-1;i>=0;i--){
        //pop elements smaller than current element
        while(!s.empty() && s.top()<=arr[i]){
            s.pop();
        }
        //if stack is empty, then no greater element
        if(s.empty()){
            nge[i]=-1;
        }
        //else top element is next greater element
        else{
            nge[i]=s.top();
        }
        //push current element onto stack
        s.push(arr[i]);

    }
    //output next greater elements
    cout<<"next grater elements are: "<<endl;
    for(int x: nge){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;

}