/*
Write a program to generate a FOLLOW set and parsing table using the following LL(1)
grammar and FIRST set:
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

map<char, vector<string>> grammar;
map<pair<char, char>, string> table;
map<char, set<char>> first;
map<char, set<char>> follow;
vector<char> order;

void calculatefollow() {
follow[order[0]].insert('$');

for(char target : order) {
    for(char c : order) {
        for(auto str : grammar[c]) {
            bool stop = false;
            int j = 0;
            for(int i = 0; i < str.size(); i++) {
                if(str[i] == target) {
                    for(j = i + 1; j < str.size(); j++) {
                        if(str[j] < 'A' or str[j] > 'Z') {
                            follow[target].insert(str[j]);
                            stop = true;
                            break;
                        }
                        else {
                            for(char f : first[str[j]]) {
                                if(f != '@') {
                                    follow[target].insert(f);
                                }
                            }
                            if(first[str[j]].find('@') == first[str[j]].end()) {
                                stop = true;
                                break;
                            }
                        }
                }
                if(stop) {
                break;
                }
            }
            if(j == str.size()) {
            for(char f : follow[c]) {
                follow[target].insert(f);
            }
            }
        }
    }
}
}
}
void sol() {
FILE* f = freopen("14.input.txt", "r", stdin);
FILE* f1 = freopen("14.output.txt", "w", stdout);

order = {'E', 'P', 'T', 'Q', 'F'};
grammar['E'] = {"TP"};
grammar['P'] = {"+TP", "@"};
grammar['T'] = {"+FQ"};
grammar['Q'] = {"+FQ", "@"};
grammar['F'] = {"(E)", "i"};

first['E'] = {'(', 'i'};
first['P'] = {'+', '@'};
first['T'] = {'(', 'i'};
first['Q'] = {'*', '@'};
first['F'] = {'(', 'i'};

for(auto c : order) {
    cout<<c<<" -> ";
    for(auto x : grammar[c]) {
        cout<<x<<" | ";
    }
    cout<<"\n";
}
cout<<"_____First_____\n";
for(char c : order) {
    cout<<c<<" = {";
    for(auto x : first[c]) {
        cout<<x<<", ";
    }
    cout<<"}\n";
}
//call follow calculate function
calculatefollow();
//print follow
for(char c : order) {
    cout << c << " = {";
    for(auto i : follow[c]) {
        cout << i << ", ";
    }
    cout << "}" << endl;
}
cout << endl;

//table formation

for(char row : order) {//E, R ...
    for(string str : grammar[row]) {
        // Production starts with terminal
        if(str[0] < 'A' || str[0] > 'Z') {
            if(str[0] != '@')
                table[{row, str[0]}] = string(1,row) + "->" + str;
            else {
                // epsilon production
                for(char x : follow[row]) {
                    table[{row,x}] = string(1,row) + "->@";
                }
            }
        }
        else {
            for(char x : first[str[0]]) {
                if(x != '@')
                    table[{row,x}] = string(1,row) + "->" + str;
            }
            if(first[str[0]].find('@') != first[str[0]].end()) {
                for(char x : follow[row])
                    table[{row,x}] = string(1,row) + "->" + str;
            }
        }
    }
}
//print table
vector<char>column = {'i', '+', '*', '(', ')', '$'};
for(char c : column) cout << setw(8) << c; cout<<"\n";
for(char row : order) {
    cout << row << " ";
    for(char col : column) {
        if(!table[{row,col}].empty())
            cout << setw(10) << left << table[{row,col}];
        else
            cout << setw(10) << " ";
    }
    cout << endl;
}
}
int main() {
    sol();
}