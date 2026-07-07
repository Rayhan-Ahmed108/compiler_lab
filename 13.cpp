/*
Write a program to generate FIRST and FOLLOW sets using a given CFG.
input is 

E->TR
R->+TR
R->@
T->FY
Y->*FY
Y->@
F->(E)
F->i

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

std::map<char, std::vector<std::string> >grammar;
std::vector<char>order;
std::map<char, std::set<char>> first;
std::map<char, std::set<char>> follow;

using namespace std;
void sol() {
// freopen("13.input.txt", "r", stdin);
// freopen("13.output.txt", "w", stdout);

std::string production;
while(getline(cin, production)) {
    grammar[production[0]].push_back(production.substr(3));//E->TR GRAMMAR[E] = TR
    if(find(order.begin(), order.end(), production[0]) == order.end()) {
        order.push_back(production[0]);//only left er non terminal gula store rakbe(E, R)
    }
}
//order = {E, R, T, Y, F}
//print grammar
for(auto c : order) {//E, R, T, Y, F
    cout << c << "->";
    for(auto x : grammar[c]) {
        cout << x << "|";
    }
    cout << endl;
}

cout << endl;
//first calculation
for(int i = order.size()-1; i >= 0; i--) {//F, Y, T, R, E
    for(auto x : grammar[order[i]]) {//F er production then Y er then T er one by one
        for(int j = 0; j < x.size(); j++) {//say F, F er frist production then second production etc
            if(x[j] < 'A' or x[j] > 'Z') {//jodi first a e terminal paia fele
                first[order[i]].insert(x[j]);//first[F] = i, (
                break;
            }
            else {
                for(auto f : first[x[j]]) {//first er ta non terminal, tai aitar sob first hobe jetar ber kormu oitar first
                    first[order[i]].insert(f);
                }
                if(first[x[j]].find('@') == first[x[j]].end()) {//epsilon jodi na pai taile break, jodi pai taile 52 number line er loop ta abar call hobe
                    break;
                }
            }
        }
    }
}
//print first
for(char c : order) {
    cout << c << " = {";
    for(auto x : first[c]) {
        cout << x << ", ";
    }
    cout << "}\n";
}
cout << endl;

// follow find

follow[order[0]].insert('$');

for(char target : order) {//E, T, R
    for(char c : order) {//E, T, F, R
        for(auto str : grammar[c]) {//first E er production and then next
            bool stop = false;
            int j = 0;
            for(int i = 0; i < str.size(); i++) {//E er akta production niye akj
                if(str[i] == target) {//right side a E ase kina check and paisi then
                    for(j = i + 1; j < str.size(); j++) {//oi production ta nilam
                        if(str[j] < 'A' or str[j] > 'Z') {//jodi surutei terminal paia feli
                            follow[target].insert(str[j]);//insert korlam
                            stop = true;
                            break;
                        }
                        //jodi na pai
                        else {
                            for(char f : first[str[j]]) {//sather tar first ber kortesi
                                if(f != '@') {
                                    follow[target].insert(f);
                                }
                            }
                            if(first[str[j]].find('@') == first[str[j]].end()) {//epsilon na thakle
                                stop = true;
                                break;
                            }
                            //epsilon thakle loop ta abar 92 no line thele cholbe
                        }
                    }//Y -> E{T er first a, c, @}
                }
                if(stop) {
                break;
                }
            }
            //যদি target-এর পরে আর কোনো symbol না থাকে (অর্থাৎ target production-এর শেষে থাকে),
            //তাহলে Left Hand Side (LHS)-এর FOLLOW, target-এর FOLLOW-তে যোগ করো।
            if(j == str.size()) {
            for(char f : follow[c]) {
                follow[target].insert(f);
            }
            }
        }
    }
}
for(char c : order) {
    cout << c << " = {";
    for(auto x : follow[c]) {
        cout << x << ", ";
    }
    cout << "}\n";
    }
}
int main() {
    sol();
}