/*
 * Problem:       1385A - Three Pairwise Maximums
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
        map<int,int> mpp;
        int a,b,c;
        cin >> a >> b >> c;
        int maxi = max(a,max(b,c));
        int mini = min(a,min(b,c));
        mpp[a]++;
        mpp[b]++;
        mpp[c]++;

        if(mpp[maxi] > 1){
            cout << "YES" << endl;
            cout << maxi << " " << mini << " " << 1 << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }

    return 0;
}