#include<iostream>
#include<stack>
using namespace std;

bool ismatch(char open,char close){
    return (open == '('&& close == ')')||
    (open=='{'&&close=='}')||
    (open=='['&&close==']');

}

bool isbalanced(string expression){
    stack<char>s;
    for(char ch:expression){
        if(ch=='('||ch=='{'||ch=='['){
            s.push(ch);
        }else if(ch==')'||ch=='}'||ch==']'){
            if(s.empty()||!ismatch(s.top(),ch)){
                return false;
            }
            s.pop();
    }
}
return s.empty();
}
int main(){
    string ch;
    cout<<"enter a character expression with brackests to check the brackets are balanced or not";
    cin >> ch;
    
    if(isbalanced(ch)){
        cout<<"balanced\n";
    }else{
        cout<<"not balanced\n";
    }

    return 0;
}