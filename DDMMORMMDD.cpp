// DDMM or MMDD
//link: https://www.codechef.com/practice/course/strings/STRINGS/problems/DDMMORMMDD
//author: https://www.codechef.com/users/small_neutro
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vvi = vector<vi>;
using vs = vector<string>;
using vl = vector<ll>;

#define pb push_back
#define all(x) (x).begin(), (x).end()
#define allr(a) a.rbegin(), a.rend()
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define endl '\n'


void solve() {
    
    string s;
    cin >> s;

    int x, y;

    x = (s[0] - '0')*10 + (s[1] - '0');
    y = (s[3] - '0')*10 + (s[4] - '0');

    if(x>12) cout << "DD/MM/YYYY" << endl;
    else if(y>12) cout << "MM/DD/YYYY" << endl;
    else cout << "BOTH" << endl;

}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
       solve();
    }
    return 0;
}