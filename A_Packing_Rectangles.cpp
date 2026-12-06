#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll w, h, n;


int main() {
    cin >> w >> h >> n;


    ll hi = 1e18 , lo = 1 ; 

    auto ok = [&](int k) {
        return (h>0 && (w>= ((n+h-1)/h)) ) ; 
    }; 

    while(hi>lo) {
        ll mid = lo + (hi-lo)/2 ; 

        ll ch = mid / w , cv = mid/h ;  
        if(ch && cv>= (n+ch-1)/ch) hi = mid ;
        else lo = mid+1 ; 
    }
    cout <<hi ; 
}
