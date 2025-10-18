#include <bits/stdc++.h>
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/tree_policy.hpp>
#define vi vector<int>
#define vll vector<long long>
#define ll long long
#define int long long
#define pll pair<long long, long long>
#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()
#define mll map<long long, long long>
#define pb push_back
#define F first
#define S second
#define yes cout<<"yes"<<"\n"
#define no cout<<"no"<<"\n"
#define f(i,s,e) for( int i=s;i<e;i++)
#define cf(i,s,e) for( int i=s;i<=e;i++)
#define rf(i,e,s) for( int i=e-1;i>=s;i--)
//  bool prime[(int)1e6 + 1];
using namespace std;
//using namespace __gnu_pbds;
//typedef tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update> pbds;
//typedef tree<ll,null_type,less<ll>,rb_tree_tag,tree_order_statistics_node_update> pbdsl;
// *a.find_by_order(x)-->gives xth element considering 0 indexing
// a.order_of_key(x)-->gives number of elements strictly smaller than x
const int N = 2e5 + 5;
const int INF = 1e9;
const int M = 998244353;
const int MOD = 1e9 + 7;


void give(vll &x){
    for(auto ele:x){
        cout<<ele<<' ';
    }
    cout<<'\n';
}

ll mul(int a, int b){
    return ((a%M)*(b%M))%M;
}

ll add(int a, int b){
    return ((a%M)+(b%M))%M;
}

ll sub(int a, int b){
    return ((a%M)-(b%M)+M)%M;
}

ll mypow(int a, int b){
    if(b==0) return 1;
    int ans = mypow(a,b/2);
    ans = ans;
    if(b&1){
        return (ans*ans*(a));
    }else{
        return (ans*ans);
    }
}

ll my_pow_iter(ll a, ll b){
    ll res = 1;
    while(b>0){
        if(b&1){
            res = ((res%M)*(a%M))%M;
        }
        a = ((a%M)*(a%M))%M;
        b >>= 1;
    }
    return res;
}


long long modInverse(long long n) {
    return my_pow_iter(n, M - 2);
}
 

long long nCr(long long n, long long r) {
    if(n<r)return 0;
    if (r == 0) {
        return 1;
    }
 
    long long num = 1;
    for (long long i = n; i >= n - r + 1; i--) {
        num = mul(num, i);
    }
 
    // Calculate denominator: r!
    long long den = 1;
    for (long long i = 1; i <= r; i++) {
        den = mul(den, i);
    }
 
    // Calculate modular inverse of denominator
    long long denInverse = modInverse(den);
 
    // Calculate final result: (n * (n-1) * ... * (n-r+1)) / r!
    return mul(num, denInverse);
}

ll divide(int a, int b){
    int x = modInverse(b);
    return mul(a,x);
}
// void factorial() {
//     fac[0] = 1;
//     for (long long i = 1; i <= MAXN; i++) { fac[i] = fac[i - 1] * i % MOD; }
// }

// void inverses() {
//     inv[MAXN] = exp(fac[MAXN], MOD - 2, MOD);
//     for (long long i = MAXN; i >= 1; i--) { inv[i - 1] = inv[i] * i % MOD; }
// }

// long long choose(long long n, long long r) { 
//     if(r>n)return 0ll;
//     return (fac[n] * inv[r] % MOD * inv[n - r] % MOD)%MOD; 
// }


//  void SieveOfEratosthenes()
// {
//     int n = 1e6;
//     memset(prime, true, sizeof(prime));
//     for (int p = 2; p * p <= n; p++) {
//         // If prime[p] is not changed, then it is a prime
//         if (prime[p] == true) {
//             // Update all multiples of p
//             for (int i = p * p; i <= n; i += p)
//                 prime[i] = false;
//         }
//     }
// }


string bin(long n)
  {
    long i;
    string s="";
    s.push_back('0');
    for (i = 1 << 30; i > 0; i = i / 2)
    {
      if((n & i) != 0)
      {
        s.push_back('1');
      }
      else
      {
        s.push_back('0');
      }
    }
    return s;
  }

/* array ke elements ka product nhi krna h
 * dp me first value se second value calculate krne se pehle first value poori calculate 
   krna i mean first value ab kabhi bhi update nhi honi chahiye
 * positions vale questions me modulo jitna ho ske avoid kro(icpc)
 * i and n/i ka dyaan rkhna root(n) tak chalate vakt
 * stuff you should look for
 * int overflow, array bounds n and m
 * special cases (n=1?)
 * do smth instead of nothing and stay organized
 * WRITE STUFF DOWN
 * DON'T GET STUCK ON ONE APPROACH
 */



 void solve(){

}

 
signed main(){
#ifndef ONLINE_JUDGE
freopen("input.txt", "r", stdin);
freopen("output.txt", "w", stdout);
#endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    
    int t=1;
     cin>>t;
    
    while(t--){
       solve();
    }
    return 0;
}
