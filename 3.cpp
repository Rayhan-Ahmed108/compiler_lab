/*
Write a program that abbreviates the following code:
CSE-3141 as Computer Science & Engineering, 3rd year, 1st semester, Compiler Design, Theory.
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
freopen("3.input.txt", "r", stdin);
freopen("3.output.txt", "w", stdout);

string input, dept_name;
getline(cin, input);

int i = 0;
while(input[i] != '-') {
    dept_name += input[i];
    i++;
}

string code = input.substr(i+1);

map<string, string> dept_names;
dept_names["CSE"] = "Computer Science & Engineering";
dept_names["ICE"] = "Information & Communication Engineering";

map<char, string> year;
year['1'] = "1st";
year['2'] = "2nd";
year['3'] = "3rd";
year['4'] = "4th";

map<char, string> subject;
subject['1'] = "Software Engineering";
subject['2'] = "Database Management Systems";
subject['3'] = "Web Engineering";
subject['4'] = "Compiler Design";

map<char, string> course;
course['1'] = "Theory";
course['2'] = "Lab";

cout<<input<<" : "<<dept_names[dept_name]<<", "<<year[code[0]]<<" year, "<<year[code[1]]<<" semester, "<<subject[code[2]]<<", "<<course[code[3]]<<endl;
}
int main() {
    sol();
}