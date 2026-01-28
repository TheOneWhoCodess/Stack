#include <iostream>
#include<stack>
using namespace std;


int main(){
    string str="Raushan";
    stack<char> s;

    for (int i=0;i<str.length();i++){
        char ch=str[i]; //break the string push into character
        s.push(ch); //push the character into stack 
    }
    string ans="";

    while(!s.empty()){
        char ch=s.top();
        ans.push_back(ch);
        s.pop();
    }

    cout<<"reversed string is : "<<ans<<endl;
    return 0;

}