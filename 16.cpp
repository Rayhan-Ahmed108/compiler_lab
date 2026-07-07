/*
Write a program that converts the C++ expression to an intermediate code of
Post-fix notation form.
RESULT:
Input:
Enter infix expression : (A - B) * ( D/E)
Output:
Postfix: AB -DE / *
*/
#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <cstring>
#include <iomanip>
using namespace std;

int precedence(char ch) {
    if(ch == '^') {
        return 5;
    }
    if(ch == '/') {
        return 4;
    }
    if(ch == '*') {
        return 3;
    }
    if(ch == '+') {
        return 2;
    }
    if(ch == '-') {
        return 1;
    }
    else return 0;
}

string infixtopostfix(string s) {
    string postfix = "";
    stack<char>stk;
    for(char ch : s) {
        if(ch == ' ') continue;
        if(tolower(ch) >= 'a' and tolower(ch) <= 'z') {
            postfix += ch;
        }
        else if(ch == '(') {
            stk.push(ch);
        }
        else if(ch == ')') {
            while(stk.top() != '(') {
                postfix += stk.top();
                stk.pop();
            }
            stk.pop();
        }
        else {
            while(!stk.empty() and precedence(ch) <= precedence(stk.top())) {
                postfix += stk.top();
                stk.pop();
            }
            stk.push(ch);
        }
    }
    while(!stk.empty()) {
        postfix += stk.top();
        stk.pop();
    }
    return postfix;
}

void sol() {
freopen("16.input.txt", "r", stdin);
freopen("16.output.txt", "w", stdout);
string s;
getline(cin, s);
string postfix = infixtopostfix(s);
cout << postfix << endl;
}

int main() {
    sol();
}