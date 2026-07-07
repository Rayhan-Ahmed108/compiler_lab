/*
Write a C program that read the following string:
" Md. Tareq Zaman, Part-3, 2011"
a) Count number of words, letters, digits and other characters.
b) Separates letters, digits and others characters.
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
using namespace std;

void sol() {
    freopen("1.input.txt", "r", stdin);
    freopen("1.output.txt", "w", stdout);

    string s;
    getline(cin, s);
    int words = 1, letters = 0, digits = 0, characters = 0;
    string letters1, digits1, o_char;
    for(auto c : s) {
        if(c == ' ') {
            words++;
        }
        else if(tolower(c) >= 'a' and tolower(c) <= 'z') {
            letters++;
            letters1 += c;
        }
        else if(c >= '0' and c <= '9') {
            digits++;
            digits1 += c;

        }
        else {
            characters++;
            o_char += c;
        }
    }
    cout << "Number of words: " << words << endl;
    cout << "Number of letters: " << letters << endl;
    cout << "Number of digits: " << digits << endl;
    cout << "Number other of characters: " << characters << endl;

    cout << "\nThe letters are: " << letters1 << endl;
    cout << "The digits are: " << digits1 << endl;
    cout << "The characters are: " << o_char << endl;
}

int main() {
    sol();
}