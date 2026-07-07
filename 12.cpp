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

string s;

bool isOperator(char ch) {
    return (ch == '+' || ch == '*' || ch == '-' || ch == '/');
}

bool isValidIdendifier(string s) {
    if(s.empty() || !(isalpha(s[0]) || s[0] == '_'))
        return false;

    for(char c : s) {
        if(!(isalnum(c) || c == '_'))
            return false;
    }
    string keywords[] = {"int", "void", "if", "else", "true"};
    for(auto keyword : keywords) {
        if(s == keyword)
            return false;
    }
    return true;
}

bool isInteger(string s) {
    if(s.empty()) return false;
    for(char c : s) {
        if(!isdigit(c))
            return false;
    }
    return true;
}
void sol() {
while(getline(cin, s)) {
    bool isValid = true;
    int operators = 0;
    vector<string> operands;
    string operand;
    stack<char> stk;
    for(char ch : s) {
        if(ch == ' ') continue;
        if(!isOperator(ch)) {
            if(ch == '(') {
                if(!operand.empty()) {
                    isValid = false;
                    break;
                }
                stk.push(ch);
            }
            else if(ch == ')') {
                if(!operand.empty()) {
                    operands.push_back(operand);
                    operand = "";
                }
                if(!stk.empty())
                    stk.pop();
                else {
                    isValid = false;
                    break;
                }
            }
            else {
                operand += ch;
            }
        }
        else {
            if(operand.empty()) {
                isValid = false;
                break;
            }
            operands.push_back(operand);
            operand = "";
            operators++;
        }
    }
    if(!operand.empty())
        operands.push_back(operand);
    for(string x : operands) {
        if(!isValidIdendifier(x) && !isInteger(x)) {
            isValid = false;
            break;
        }
    }
    if(isValid && operands.size() == operators + 1 && stk.empty())
        cout << s << " : VALID" << endl;
    else
        cout << s << " : INVALID" << endl;
}
}
int main() {
    sol();
}