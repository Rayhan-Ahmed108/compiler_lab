/*
Write a program that converts the C++ statement to an intermediate code of
Post-fix notation form.
RESULT:
Input:
Enter infix statement: if a then if c-d then a t c else a*c else a+b
Output:
Postfix: acd - ac + ac * ? ab + ?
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

string solve(string s) {
string temp = "", postfix = "";
stack<string>stk;
for(char ch : s) {
    if(ch != ' ') {
        temp += ch;
    }
    else {
        if(temp == "then") {
            temp = "";
             continue;
        }
        if(temp == "if") {
            stk.push(temp);
        }
        else if(temp == "else") {
            stk.push(temp);
        }
        else {
            postfix += infixtopostfix(temp);
            while(!stk.empty() and stk.top() == "else") {
                postfix += '?';
                stk.pop();
                //stk.pop();
            }
        }
        temp = "";
    }
}
return postfix;
}

void sol() {
string s;
getline(cin, s);
cout << solve(s) << endl;
}
int main() {
    sol();
}