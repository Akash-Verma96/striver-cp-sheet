/*
 * Problem:       1027A_Palindromic Twist
 * Platform:      Codeforces
 * Solved By:     Akash Verma
 * Date:          06 December 2026
 */

#include<bits/stdc++.h>

using namespace std;



int main(){
    int q;
    cin >> q;

    int n;
    string s;
    while(q--){
        cin >> n >> s;
        bool isOk = true;
        for(int i=0; i<n; i++){
            int k = abs(s[i] - s[n-i-1]);

            if(k > 2 || k%2 == 1){
                isOk = false;
                break;
            }
        }

        cout << (isOk ? "YES" : "NO") << endl;
        
    }

    return 0;
}