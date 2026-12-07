/*
 * Problem:       507A - Amr and Music
 * Platform:      Codeforces
 * Solved By:     Akash Verma
 * Date:          07 December 2026
 */

#include<bits/stdc++.h>

using namespace std;


int main(){
    int n , k;
    cin >> n >> k;
    
    vector<vector<int>> arr(n+1,vector<int>(2,0));
    
    for(int i=1; i<=n; i++){
        cin >> arr[i][0];
        arr[i][1] = i;
    }

    sort(arr.begin(),arr.end());
    
    int sum = 0;
    int count = 0;
    int i = 1;
    while(i <= n){
        sum += arr[i][0];
        if(sum <= k) count++;
        else break;
        i++;
    }
    cout << count << endl;

    sum = 0;
    i = 1;
    while(i <=n ){
        sum += arr[i][0];
        if(sum <= k) cout << arr[i][1] << " ";
        else break;
        i++;
    }

    return 0;
}