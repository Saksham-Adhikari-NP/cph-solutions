#include<bits/stdc++.h>
using namespace std;

int main() {


    auto mergesort = [&]( auto &&self, const vector<int> &arr , int low , int high ) -> void {
        if(low>=high) {return ; } 
        int  mid = low + ((high-low)>>1) ; 

        self(self,arr,low,mid) ;
        self(self,arr,mid+1,high) ; 

        merge(self,arr,low ,mid , high) ; 
        
    };

    vector<int> arr = {5,4,3,2,1,2,3,4,5,6,7,8} ;
    mergesort(mergesort,arr,0,arr.size()-1) ; 
    int  n = arr.size()  ; 
    for(int i=0; i<n; i++){ cout << arr[i] << " \n"[i==n-1];
        
    }
    return 0;
}