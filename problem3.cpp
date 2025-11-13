#include <iostream>
using namespace std;
bool is_mirrored(const int* a, const int* b, int size) {
    bool result = true;
    const int* ptra = a;
    const int* ptrb = b+size-1;
    while (ptra < a+size) {
        if (*ptra != *ptrb) {
            result = false;
        }
        ptra++;
        ptrb--;
    }
    return result;
}
int main () {
    int n;
    cin >> n;
    int a[n], b[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }
    cout << is_mirrored(a, b, n) << endl;
    return 0;
}