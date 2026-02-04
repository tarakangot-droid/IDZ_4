#include <iostream>
#include <cmath>

int main() {
    using namespace std;
    double aka = 0.0, b, akai = 0.0;
    int i;
    cout << "Введите b: ";
    cin >> b;
    aka = b;
    akai = aka;
    for (i = 1 ; akai >= 0; i++) {
        akai = akai - (1.0 / sqrt(i+1));  
        if (akai < 0) break;
        
    }
    cout << i << endl;
    cout << akai;
    return 0;
}