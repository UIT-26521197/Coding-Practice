#include <bits/stdc++.h>

using namespace std;

int main(){
    long long H, D, T, K, R, M;
    cin >> H >> D >> T >> K >> M >> R;
    long long sl = 1;
    long long t = 0;
    H -= D;
    while (H > 0){
        
        long long t_temp = t;
        if(sl%M==0){
            t += T + R;
             if (t - t_temp <= K){
                H -= D;
            }
            else {
                H -= D/2;
            }
           

        }
        else {
            t += T;
            if (t - t_temp <= K){
                H -= D;
            }
            else {
                H -= D/2;
            }
           
        }
        sl++;
     
        
    }

    cout << t;

}