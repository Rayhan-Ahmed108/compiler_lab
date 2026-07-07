/*
Write a program to build a lexical analyzer implementing the following regular
expressions. It takes a text as input from a file (e.g., input.txt) and display output in
console mode:
Integer variable = (i-nl-N)(a-zA-Z0-9)*
Shortint Number = (1-9)|(1-9)(0-9)|(1-9)(0-9)(0-9)|(1-9)(0-9)(0-9)(0-9)
LongInt Number = (1-9)(0-9)(0-9)(0-9)(0-9)+
Invalid Input or Undefined = Otherwise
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
#include <cctype>
using namespace std;

void sol() {
    freopen("4.input.txt", "r", stdin);
    freopen("4.output.txt", "w", stdout);

    string s;
    while(getline(cin, s)) {
        bool flag = true;
        if(tolower(s[0]) >= 'i' and tolower(s[0]) <= 'n') {
            for(int i = 1; i < s.size(); i++) {
                if(!isalnum(s[i])) {
                    flag = false;
                    break;
                }
            }
            if(flag) {
                cout << s << " is : " << "integer variable" << endl;
            }
        }
        else if(s[0] >= '1' and s[0] <= '9') {
            for(int i = 1; i < s.size(); i++) {
                if(!isdigit(s[i])) {
                    flag = false;
                    break;
                }
            }
            if(flag) {
                if(s.size() < 5) {
                    cout << s << " is : " << "Short int" << endl;
                }
                else {
                    cout << s << " is : " << "Long int" << endl;
                }
            }
        }
        else {
            cout << s << " is : "<< "undifined" << endl;
        }
    }
}
int main() {
    sol();
}