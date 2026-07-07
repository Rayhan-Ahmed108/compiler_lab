/*
Write a program to recognize C++
i) Keyword ii) Identifier iii) Operator iv) Constant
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

string keywords[] = {"alignas", "alignof", "and", "and_eq", "asm", "auto", "bitand", "bitor",
                     "bool", "break", "case", "catch", "char", "char8_t", "char16_t", "char32_t",
                     "class", "compl", "concept", "const", "consteval", "constexpr", "const_cast",
                     "continue", "co_await", "co_return", "co_yield", "decltype", "default", "delete",
                     "do", "double", "dynamic_cast", "else", "enum", "explicit", "export", "extern",
                     "false", "float", "for", "friend", "goto", "if", "import", "inline", "include", "int",
                     "long", "module", "mutable", "namespace", "new", "noexcept", "not", "not_eq",
                     "nullptr", "operator", "or", "or_eq", "private", "protected", "public", "register",
                     "reinterpret_cast", "requires", "return", "short", "signed", "sizeof", "static",
                     "static_assert", "static_cast", "struct", "switch", "synchronized", "template",
                     "this", "thread_local", "throw", "true", "try", "typedef", "typeid", "typename",
                     "union", "unsigned", "using", "virtual", "void", "volatile", "wchar_t", "while",
                     "xor", "xor_eq"};
string operators[] = {
    "+", "-", "*", "/", "%",                                           // Arithmetic Operators
    "==", "!=", "<", ">", "<=", ">=",                                  // Relational Operators
    "&&", "||", "!",                                                   // Logical Operators
    "&", "|", "^", "~", "<<", ">>",                                    // Bitwise Operators
    "=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>=", // Assignment Operators
    "++", "--",                                                        // Increment and Decrement Operators
    "?", ":",                                                          // Conditional Operator
    ",",                                                               // Comma Operator
    ".", "->",                                                         // Member Access Operators
    "::"                                                               // Scope Resolution Operator
};


void sol() {
freopen("7.input.txt", "r", stdin);
freopen("7.output.txt", "w", stdout);

string s;
while(getline(cin, s)) {
    bool flag = true;
    if(find(begin(keywords), end(keywords), s) != end(keywords)) {
        cout << s << " is : " << "keywords" << endl;
    }
    else if(find(begin(operators), end(operators), s) != end(operators)) {
        cout << s << " is : " << "operator" << endl;
    }
    if(s[0] == '_' or isalpha(s[0])) {
        for(int i = 1; i < s.size(); i++) {
            if(!isalnum(s[i]) and s[i] != '_') {
                flag = false;
                break;
            }
        }
        if(flag) {
            cout << s << " is : " << "Identifier " << endl;
        }
    }
    else if(s[0] == '"' && s[s.length() - 1] == '"') {
            cout << s << " : " << "Constant\n";
        }
        else if (s[0] == '.' || isdigit(s[0])){
            int dot_count = 0;
            for(char c : s) {
                if (!isdigit(c) && c != '.') {
                    flag = false;
                    break;
                }
                if (c == '.')
                    dot_count++;
            }
            if (flag && dot_count < 2) cout << s << " : "<< "Constant\n";
            else flag = false;
        }
        else
        {
            flag = false;
        }
        if(!flag) {
            cout << s << " : "<< "Invalid Lexeme\n";
        }
}
}

int main() {
    sol();
}