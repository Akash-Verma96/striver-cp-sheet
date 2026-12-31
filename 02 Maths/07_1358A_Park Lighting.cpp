/*
 * Problem:       1358A - Park Lighting
 * Platform:      Codeforces
 * Solved By:     Akash Verma
 * Date:          30 December 2026
 */


#include<bits/stdc++.h>

using namespace std;

int main(){
    int q;
    cin >> q;
    while(q--){
        int r,c;
        cin >> r >> c;

        cout << ((r*c) + 1)/2 << endl;
    }

    return 0;
}