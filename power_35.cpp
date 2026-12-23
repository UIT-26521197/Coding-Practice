#include <iostream>
using namespace std;

long long powerMod(long long a, long long n, long long m)
{
long long result = 1;
while(n > 0){
    if (n % 2 == 1){
        result = result * a % m;
 
    }
    a = a*a%m;
    n /= 2;
}

    return result;

}

int main()
{
    long long a, n, m;
    cin >> a >> n >> m;
    cout << a << " ^ " << n << " mod " << m << " = " << powerMod(a, n, m) << endl;
    return 0;
}
