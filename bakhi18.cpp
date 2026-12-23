#include <bits/stdc++.h>

using namespace std;

int s(long long t){
    int k = 0;
    while (t > 0){
        k += t % 10;
        t = t / 10;
    }
    return k;
}

vector<long long> A;

int main(){
    long long a, b, c;
    cin >> a >> b >> c;
    int d = 0;
    
    for(int k = 1; k <= 172; k++){
        long long x = b * k + c;
        long long n = a * b * c + x;
        if (x > 0 && x < 1000000000LL && s(n) == k){
            A.emplace_back(x);
            d++; 
        }
    }
    
    if(d == 0){
        cout << -1;
    }
    else{
        int l = A.size();
        for(int i = 0; i < l; i++){
            cout << A[i] << " ";
        }
    }
}