#include <iostream>
using namespace std;

int evenCount(const int *a, int size) {
    int sum = 0;
    const int *p = a;
    while (p < a + size) {
        if (*p % 2 == 0) {
            sum ++;
        }

        *p++;
    }
    return sum;
}


int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }
    cout << evenCount(a, n) << endl;
    return 0;

}