#include <iostream>
#include <limits>
using namespace std;
int main() {
    unsigned u = numeric_limits<unsigned>::max();
    cout << "u = " << u << "\n";
    cout << "u+1 = " << u + 1u << "\n"; // wraps
    int imax = numeric_limits<int>::max();
    cout << "imax = " << imax << "\n";
    cout << "imax+1 = " << int(imax + 1ll) << " (undefined behavior for signed overflow)\n";
}
