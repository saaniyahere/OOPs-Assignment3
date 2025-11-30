//VALID PARANTHESIS
#include<iostream>
#include<stack>
using namespace std;

int main(){
    string str = "{[()]}"; //input string
    stack<char> s;//stack to keep track of opening brackets
    
    //traversing the string
    for(int i=0;i<str.length();i++){

        //current character
        char c = str[i];
        //if opening bracket, push to stack
        if(c == '('||c=='{'||c=='['){
            s.push(c);

        }
        //if closing bracket, check for matching opening bracket
        else{
            //if stack is empty, no matching opening bracket
            if(s.empty()){
                cout<<"Not Valid"<<endl;
                return 0;
            
            }
            //pop top element from stack to check for match
            char top = s.top();
            s.pop();

            //check if brackets match
            if((c==')'&&top !='(')||(c=='}'&&top !='{')||(c==']'&&top !='[')){
                cout<<"Not Valid"<<endl;
                return 0;
            }

        }
        
    }
    //if stack is empty, all brackets matched
    if(s.empty()){
     cout<<"Valid"<<endl;
    }else{
        cout<<"Not Valid"<<endl;
    }
}