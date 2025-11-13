#include <iostream>
using namespace std;
bool is_in(const int* arr1, const int* arr2, int size1, int size2) {
    bool result = true;
    int count = 0;

    for (int i = 0; i < size1; i++) {
        for (int j = 0; j < size2; j++) {
            if (*(arr1+i)==*(arr2+j)) {


                count++;
            }
        if (count == 0) {
            result = false;
        }
        count = 0;


        }
    }
    return result;
}
int main() {
    int size1;
    cin >> size1;
    int arr1[size1];
    for (int i = 0; i < size1; i++) {
        cin >> arr1[i];
    }
    int size2;
    cin >> size2;
    int arr2[size2];
    for (int i = 0; i < size2; i++) {
        cin >> arr2[i];
    }
    cout << is_in(arr1, arr2, size1, size2) << endl;
    return 0;

}
