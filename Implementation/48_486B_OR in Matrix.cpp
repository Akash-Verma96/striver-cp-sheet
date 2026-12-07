/*
 * Problem:       486B - OR in Matrix
 * Platform:      Codeforces
 * Solved By:     Akash Verma
 * Date:          07 December 2026
 */

#include<bits/stdc++.h>

using namespace std;

bool isSafe(int i,int j,vector<vector<int>>& B,int n,int m){
    for(int i=0; i<n; i++){
        if(B[i][j] != 1) return false;
    }

    for(int j=0; j<m; j++){
        if(B[i][j] != 1) return false;
    }

    return true;
}

int main(){
    int n, m;
    cin >> n >> m;

    vector<vector<int>> B(n,vector<int>(m));
    vector<vector<int>> A(n,vector<int>(m,1));
    vector<vector<int>> C(n,vector<int>(m,0));

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> B[i][j];
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){

            if(B[i][j] == 1 && isSafe(i,j,B,n,m)){
                A[i][j] = 1;
            }
            else A[i][j] = 0;
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(A[i][j] == 1){
                for(int k=0; k<n; k++){
                    C[k][j] = 1;
                }
                for(int p=0; p<m; p++){
                    C[i][p] = 1;
                }
            }
        }
    }

    if(C != B){
        cout << "NO";
        return 0;
    }

    cout << "YES" << endl;

    for(auto it: A){
        for(auto i: it) cout << i << " ";
        cout << endl;
    }


    return 0;
}