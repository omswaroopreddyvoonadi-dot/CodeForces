// Next Round (E)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n , k; cin >> n >> k;
    k-- ;
    int count=0;
    
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i] ; 
    }
    for (int i = 0; i < n; i++) {
        if( (v[i] > 0 ) && ( v[i] >= v[k] ) )
            count++ ;
    }
    cout<< count ;
}