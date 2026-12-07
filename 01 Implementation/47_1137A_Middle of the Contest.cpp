/*
 * Problem:       1137A - Middle of the Contest
 * Platform:      Codeforces
 * Solved By:     Akash Verma
 * Date:          06 December 2026
 */

#include<bits/stdc++.h>

using namespace std;

int main(){
    
    string a, b;
    getline(cin, a);
    getline(cin, b);

    stringstream ss1(a);
    stringstream ss2(b);

    string str;
    getline(ss1,str,':');
    int h1 = stoi(str);
    getline(ss1,str,':');
    int m1 = stoi(str);

    getline(ss2,str,':');
    int h2 = stoi(str);
    getline(ss2,str,':');
    int m2 = stoi(str);


    int totalHRs = abs(h2-h1);
    int h3 = 0,m3 = 0;
    if(totalHRs % 2 == 1) m3 += 30;
    h3 = totalHRs/2;

    int totalMinutes = m2-m1;

    m3 += totalMinutes/2;



    h3 = h1 + h3;
    m3 = m1 + m3;

    if(m3 >= 60){
        h3++;
        m3 = m3 - 60;
    }

    if(h3 < 10) cout << "0";
    cout << to_string(h3);
    cout << ":";
    if(m3 < 10) cout << "0";
    cout << to_string(m3);
    return 0;
}