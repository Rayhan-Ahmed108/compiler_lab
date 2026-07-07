/*
Write a program to generate a syntax tree for the sentence a+b*c with the following
g r a m m a r .
E → E+E|E-E|E*E|E/E|(E)|a|b|c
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

struct Node
{
    char data;
    Node* left;
    Node* right;
    Node (char data) {
        this ->data = data;
        this ->left = nullptr;
        this->right = nullptr;
    }
};

int precedence(char ch) {
    switch (ch)
    {
    case '^':
        return 5;
    case '/':
        return 4;
    case '*':
        return 3;
    case '+':
        return 2;
    case '-':
        return 1;
    default:
        return 0;
    }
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

bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

bool isOperand(char c) {
    return isalnum(c);
}

void print(Node* root, int space = 0, int indent = 4) { // Inorder traversal of tree
    if (root == NULL) return;
    space += indent;
    print(root->right, space);
    cout << endl;
    for(int i = indent; i < space; i++) {
        cout << " ";
    }
    cout << root->data;
    print(root->left, space);
}

Node* parse(string s) {
    stack<Node*>stk;
    for(char ch : s) {
        if(isOperand(ch)) {
            Node* node = new Node(ch);
            stk.push(node);
        }
        else {
            if(isOperator(ch)) {
                Node* node = new Node(ch);
                node->right = stk.top();
                stk.pop();
                node->left = stk.top();
                stk.pop();
                stk.push(node);
            }
        }
    }
    return stk.top();
}

void sol() {
freopen("11.input.txt", "r", stdin);
freopen("11.output.txt", "w", stdout);

string s;
getline(cin, s);
s = infixtopostfix(s);//s = a+b*c to s = abc*+
Node* tree = parse(s);//root node er pointer ta ase
print(tree);
cout << endl;
}

int main() {
    sol();
}