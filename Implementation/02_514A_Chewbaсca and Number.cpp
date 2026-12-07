/*
 * Problem:       514A - Chewbaсca and Number
 * Platform:      Codeforces
 * Solved By:     Akash Verma
 * Date:          07 December 2026
 */


#include<bits/stdc++.h>

using namespace std;

int main(){
    long long n;
    cin >> n;

    string s = to_string(n);

    for(int i = 1; i<s.size(); i++){
        int digit = s[i] - '0';
        if(digit >= 5){
            digit = 9-digit;
        }

        s[i] = digit + '0';
    }

    string s2 = s;
    int digit = s2[0] - '0';
    if(digit >= 5 && digit < 9){
        digit = 9-digit;
    }
    s2[0] = digit + '0';

    n = stoll(s2);
    if(n > 0){
        cout << n;
        return 0;
    }


    n = stoll(s);

    cout << n;

    return 0;
}