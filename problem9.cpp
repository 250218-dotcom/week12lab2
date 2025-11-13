#include <iostream>
using namespace std;

void normalize(string &s) {
    if (s[0] >= 'a' && s[0] <= 'z') {
        s[0] -= 32;
    }
    for (int i = 1; i < s.length(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] += 32;
        }
    }

}
int main() {
    string s;
    cin>>s;
    normalize(s);
    cout<<s<<endl;
    return 0;
}