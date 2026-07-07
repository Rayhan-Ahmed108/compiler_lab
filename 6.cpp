/*
Write a program to build a lexical analyzer implementing the following regular
expressions. It takes a text as input from a file (e.g., input.txt) and display output in
console mode:
Character variable =ch_(a-zA-ZO-9)(a-zA-Z0-9)*
Binary variable = bn_(a-zA-Z0-9)(a-zA-Z0-9)*
Binary Number = 0(0|1)(0|1)*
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
// freopen("6.input.txt", "r", stdin);
// freopen("6.output.txt", "w", stdout);
string s;
while(getline(cin, s)) {
    bool flag = true;
    if(s.size() >= 4) {
        if(s[0] == 'c' and s[1] == 'h' and s[2] == '_') {
            for(int i = 3; i < s.size(); i++) {
                if(!isalnum(s[i])) {
                    flag = false;
                }
            }
            if(flag) {
                cout << s << " is : " << "Character Variable" << endl;
            }
            else {
                flag = false;
            }
        }
        else if(s[0] == 'b' and s[1] == 'n' and s[2] == '_') {
            for(int i = 4; i < s.size(); i++) {
                if(!isalnum(s[i])) {
                    flag = false;
                }
            }
            if(flag) {
                cout << s << " is : " << "Binary Variable" << endl;
                flag = true;
            }
            else {
                flag = false;
            }
        }
        else if(s[0] == '0') {
            int cnt = 0, k = s.size();
            for(int i = 1; i < k; i++) {
                if(s[i] != '1' and s[i] != '0') {
                    cnt++;
                    break;
                }
            }
            if(cnt == 0) {
                cout << s << " is : " << "Binary Number" << endl;
                flag = true;
            }
            else {
                flag = false;
            }
        }
        else {
            flag = false;
        }
    }
    else if(s[0] == '0' and s.size() >= 2) {
        int cnt = 0;
        for(int i = 1; i < s.size(); i++) {
            if(s[i] != '1' and s[i] != '0') {
                cnt++;
            }
        }
        if(cnt == 0) {
        cout << s << " is : " << "Binary number" << endl;
        flag = true;
        }
        else {
            flag = false;
        }
    }
    else {
        flag = false;
    }
    if(flag == false) {
        cout << s << "is : " << "undefined" << endl; 
    }
}
}
int main() {
    sol();
}