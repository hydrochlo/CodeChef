// World Chess Championship
//link: https://www.codechef.com/practice/course/strings/STRINGS/problems/WCC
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
    
    int x;
    cin >> x;

    string s;
    cin >> s;
    int sz = s.length();

    int cnt_C = 0, cnt_N = 0, cnt_D = 0;
    for(int i=0; i<sz; i++){
        if(s[i]=='C') cnt_C++;
        else if(s[i]=='N') cnt_N++;
    }

    if(cnt_C>cnt_N){
        cout << 60 * x << endl;
    } else if(cnt_C==cnt_N){
        cout << 55 * x << endl;
    } else if(cnt_C < cnt_N){
        cout << 40 * x << endl;
    }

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