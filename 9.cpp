/*
Write a program that will check an English sentence given in present indefinite form
to justify whether it is syntactically valid or invalid according to the following Chomsky
Normal Form:
S → SUB PRED
SUB → PN | P
PRED → VIV N
PN → Sagor | Selim | Salma | Nipu
P → he | she | I | we | you | they
N → book | cow | dog | home | grass | rice | mango
V → read | eat | take | run | write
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
#include<string>

std::vector<std::string> subject = {"Sagor", "Selim", "Salma", "Nipu", "he", "she", "I", "we", "you", "they"};
std::vector<std::string> verb = {"read", "eat", "take", "run", "write"};
std::vector<std::string> noun = {"book", "cow", "dog", "home", "grass", "rice", "mango"};
using namespace std;

void sol() {
    freopen("9.input.txt", "r", stdin);
    freopen("9.output.txt", "w", stdout);
    std::string s;
    bool flag = true;
    while(getline(cin, s)) {
        std::vector<std::string>v;
        string word;
        for (char c : s){
            if (c != ' ') {
                word += c;
            }
            else {
                v.push_back(word);
                word = "";
            }
        }
        v.push_back(word);
        // for(int i = 0; i < v.size(); i++) {
        //     cout << v[i] << ' ';
        // }
        // cout << endl;
        if(v.size() > 3 or v.size() < 2) {
            flag = false;
        }
        else {
            if(find(subject.begin(), subject.end(), v[0]) == subject.end()) {
                flag = false;
            }
            if(find(verb.begin(), verb.end(), v[1]) == verb.end()) {
                flag = false;
            }
            if(v.size() == 3) {
                if(find(noun.begin(), noun.end(), v[2]) == noun.end()) {
                    flag = false;
                }
            }
        }
        if(flag) {
            cout << s << " : Valid\n";
        } 
        else {
            cout << s << " : Invalid\n";
        }
    }
}
int main() {
    sol();
}