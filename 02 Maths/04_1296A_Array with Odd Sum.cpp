/*
 * Problem:       1296A - Array with Odd Sum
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
        int n;
        cin >> n;

        int no_of_even = 0;
        int no_of_odd = 0;
        int sum = 0;
        
        while(n--){
            int el;
            cin >> el;
            if(el%2 == 0) no_of_even++;
            else no_of_odd++;
            sum += el;
        }

        if(sum%2 == 1){
            cout << "YES" << endl;
        }
        else{
            if(no_of_even > 0 && no_of_odd > 0){
                cout << "YES" << endl;
            }
            else cout << "NO" << endl;
        }
    }

    return 0;
}