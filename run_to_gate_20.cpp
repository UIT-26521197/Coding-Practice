#include <bits/stdc++.h>
#define ll long long



using namespace std;

int main(){
    int n; cin >> n;
    int A[n][3];
    for (int i = 0; i <n; i++){
        cin >> A[i][0] >> A[i][1] >> A[i][2];
    }

    int i = 0;
    ll t = 0;
    while (i < n){
        int T = A[i][0] + A[i][1];
        if(t%T < A[i][0]){
            t += A[i][2];
            i += 1;
        }
        else{
            t += T - t%T + A[i][2];
            i += 1;
        }
    }
    cout << t - A[n-1][2];



}