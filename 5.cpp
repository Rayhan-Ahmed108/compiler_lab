/*
Write a program to build a lexical analyzer implementing the following regular
expressions. It takes a text as input from a file (e.g., input.txt) and display output in
console mode:
Float variable = (a-hA-Ho-zO-Z)(a-zA-Z0-9)*
Float Number = 0.(0-9)(0-9)|(1-9)(0-9)*.(0-9)(0-9)
Double Number = 0. (0-9)(0-9)(0-9)+|(1-9)(0-9)*.(0-9)(0-9)(0-9)+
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
freopen("5.input.txt", "r", stdin);
freopen("5.output.txt", "w", stdout);

string s;
while(getline(cin, s)) {
    bool flag = true;
    if((tolower(s[0]) >= 'a' and tolower(s[0]) <= 'h') or (tolower(s[0]) >= 'o' and tolower(s[0]) <= 'z')) {
        for(int i = 1; i < s.size(); i++) {
            if(!isalnum(s[i])) {
                flag = false;
                break;
            }
        }
        if(flag) {
            cout << s << " is : " << "float variable" << endl;
        }
    }
    else if(isdigit(s[0])) {
        int dot_position = -1, cnt_dot = 0;
        for(int i = 1; i < s.size(); i++) {
            if(s[i] == '.') {
                dot_position = i;
                cnt_dot++;
            }
            if(!isdigit(s[i]) and s[i] != '.') {
                flag = false;
                break;
            }
        }
        if(dot_position != -1 and cnt_dot == 1 and flag) {
            int fraction = s.substr(dot_position+1).size();
            if(fraction == 2) {
                cout << s << " is : " << "float number" << endl;
            }
            else if(fraction >= 3) {
                cout << s << " is : " << "double number" << endl;
            }
            else {
                flag = false;
            }
        }
    }
    else {
        flag = false;
    }
    if(flag == false) {
        cout << "undefined" << endl;
    }
}
}
int main() {
    sol();
}