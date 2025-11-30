//TWO SUM USING HASHING
#include<iostream>
using namespace std;
#include<vector>
#include<unordered_map>

int main(){
    vector<int> num = {5,2,3,7,4,13,9,12,6,11};
    int target = 16;

    unordered_map<int,int> seen;

    cout<<"Pairs with sum "<<target<<" are: "<<endl;

    for (int i = 0; i < num.size(); i++) {
        int x = num[i];
        int y = target - x;

        // If we've already seen y, then (y, x) is a pair
        if (seen.find(y) != seen.end()) {
            cout << "(" << y << ", " << x << ")\n";
        }

        // Mark x as seen
        seen[x]++;
    }

    return 0;
}