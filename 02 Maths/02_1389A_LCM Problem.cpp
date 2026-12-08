/*
 * Problem:       1389A - LCM Problem
 * Platform:      Codeforces
 * Solved By:     Akash Verma
 * Date:          08 December 2026
 */


#include<bits/stdc++.h>

using namespace std;

int main(){
    int q;
    cin >> q;
    int l,r;
    while(q--){
        cin >> l >> r;
        if(l*2 > r) cout << -1 << " " << -1 << endl;
        else {
            cout << l << " " << 2*l << endl;
        }
    }

    return 0;
}