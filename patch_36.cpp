
#include <iostream>
using namespace std;

int main()
{
    long long H, W, PH, PW, x;
    cin >> H >> W >> PH >> PW >> x;
    long long r, c;    // hàng, cột của pixel trong ảnh
    long long pr, pc;  // hàng, cột của patch chứa pixel
    long long t;       // số thứ tự token (patch)
    long long lr, lc;  // hàng, cột của pixel bên trong patch

    r = x / W;
    c = x % W;

    pr = r / PH;
    pc = c / PW;

    t = pr * (W / PW) + pc;

    lr = r % PH;
    lc = c % PW;


    cout << "Pixel: (" << r << ", " << c << ")\n";
    cout << "Patch: (" << pr << ", " << pc << ")\n";
    cout << "Token: " << t << "\n";
    cout << "Vi tri trong patch: (" << lr << ", " << lc << ")\n";
    return 0;
}
