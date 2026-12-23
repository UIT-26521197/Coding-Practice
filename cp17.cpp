#include <bits/stdc++.h>


using namespace std;

int main(){
    int n;
    cin >> n;
    int A[n][2];
    for(int i = 0; i < n; i++){
        cin >> A[i][0];
        cin >> A[i][1];
    }

 
    
    for(int i = 0; i < n; i++){
        long long l = int(sqrt(A[i][0]));
        long long r = int(sqrt(A[i][1]));
        int k = 0;
        while (l <= r){
            if (A[i][0] <= l*l && l*l <= A[i][1]){
                k++;
            }

            l++;
        }
        cout << k << '\n';
    }
} 
