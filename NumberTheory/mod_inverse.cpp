#include "bits/stdc++.h"
using namespace std;

#ifndef DeBuG
    #define dbg(...)	
#endif

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define nl "\n"
#define sp " "
#define sz(x) (int)(x).size()
using ll = long long; using vi = vector<int>;
using pii = pair<int,int>; using pll = pair<ll,ll>;

template<class T> using V = vector<T>;

ll binaryExp(ll a, ll n, ll p){
    if(n==0) return 1%p;
    ll x = binaryExp(a, n/2, p) % p;
    x = (x*x)%p;
    if(n%2==1) x = (x*a)%p;
    return x%p;
}

///fermat's little theorem
/// b^(-1) (mod m)
ll modInv(ll b, ll m) {
    return binaryExp(b, m - 2, m);
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
}