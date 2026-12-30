/*
 * Problem:       1426A - Floor Number
 * Platform:      Codeforces
 * Solved By:     Akash Verma
 * Date:          09 December 2026
 */


#include<bits/stdc++.h>

using namespace std;

int main(){
    int q;
    cin >> q;

    while(q--){
        int n,x;
        cin >> n >> x;

        if(n == 1 || n == 2){
            cout << 1 << endl;
        }else{
            cout << ceil(1.0*(n-2)/x) + 1<< endl;
        }
    }

    return 0;
}