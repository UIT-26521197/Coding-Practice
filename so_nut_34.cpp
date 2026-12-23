#include <iostream>

using namespace std;

int main(){
    long long n; cin >> n;

    long long  s = n;
    while(s >= 10){
        long long s_temp = s;
        int t = 0;
        while(s_temp > 0){
            t += s_temp%10;
            s_temp /= 10;
        }

        s = t; 
    }
    cout << "Bien so " << n << " co " << s << " nut";
    return 0;

}