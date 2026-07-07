/*
Write a program to implement a shift reducing parsing.
4
E->E+E
E->E*E
E->(E)
E->a
a+a*a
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
#define endl "\n"
const int mod = 1e9 + 7;
const long long INF = 1e18;
#define FAST_IO                           \
    {                                     \
        ios_base::sync_with_stdio(false); \
        cin.tie(0);                       \
    }

int binexp( int a,int b){ int ans=1; a=a%mod; while(b){if(b&1){ans=(ans*a)%mod;}a=(a*a)%mod;b>>=1;}return ans;}
bool isPrime(int n){if(n<=1)return false;if(n<=3)return true;if(n%2==0||n%3==0)return false;for(int i=5;i*i<=n;i=i+6)if(n%i==0||n%(i+2)==0)return false;return true;}

#define vi      vector<int>
#define int     long long int
#define yes     cout << "YES\n";
#define no      cout << "NO\n"; 
map<string, string>m;
string s1 = "", input;


 void reduce() {
    for(auto it : m) {
        if(s1.find(it.first) != std::string::npos) {//it.first er kono part s1 er sathe mile ki na
            int position = s1.find(it.first);
            s1.erase(position);//oi position theke porer sob erase kore fele
            s1 += it.second;
            cout << left << setw(13) << "$" + s1 << right << setw(13) << input + "$" << right<< "         Reduce " << it.second << "-->" << it.first << "\n";
            reduce();
            return;
        }
    }
 }

void sol() {
string s;
int n;
cin >> n;
cin.ignore();
for(int i = 0; i < n; i++) {
    getline(cin, s);
    m[s.substr(3)] = s[0];
}
cin >> input;
cout<<"Stack              "<<"Input            "<<"Action\n";
cout << left << setw(13) << "$" + s1<< right << setw(13) << input + "$"<<endl;

for(int i = 0; !(input.empty()); i++) {
    //shift hoitese mane input theke first character ta stack a duktese
    //and input theke erase hoitese
    s1 += input[0];
    input.erase(0, 1);
    cout << left << setw(13) << "$" + s1<< right << setw(13) << input + "$" << right<< "         Shift " << s1.back() << "\n";
    //reduce hoitese
    reduce();
}
if(s1 == "E") {
    cout << "Accepted" << endl;
    return;
}
else {
    cout << "Rejected" << endl;
}
}
int32_t main() {
    
    FAST_IO
    freopen("10.input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    // int t;
    // cin >> t;
    // while(t--)
    sol();
}