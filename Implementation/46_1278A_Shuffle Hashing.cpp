/*
 * Problem:       1278A_Shuffle Hashing
 * Platform:      Codeforces
 * Solved By:     Akash Verma
 * Date:          06 December 2026
 */

#include<bits/stdc++.h>

using namespace std;

int main(){
    int q;
    cin >> q;
    string pass, hpass;
    while(q--){
        cin >> pass >> hpass;
        int passSum = 0;
        unordered_map<int,int> passMap;
    
        for(int i=0; i<pass.size(); i++){
            passMap[pass[i]]++;
        }

        bool ok = false;

        for(int i=0; i<hpass.size(); i++){
            unordered_map<int,int> hashMap;
            for(int j=i; j<hpass.size(); j++){
                hashMap[hpass[j]]++;
                if(passMap == hashMap){
                    ok = true;
                    break;
                }
            }

            if(ok) break;
        }

        cout << (ok ? "YES" : "NO") << endl;
        
    }


    return 0;
}