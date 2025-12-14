#include <iostream>
#include <cstring>
using namespace std;

int cnt;

int recursion(const char* s, int l, int r) {
    cnt++;
    if (l >= r) return 1;
    else if (s[l] != s[r]) return 0;
    else return recursion(s, l + 1, r - 1);
}

int isPalindrome(const char* s) {
    return recursion(s, 0, strlen(s) - 1);
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        string S;
        cin >> S;
        cnt = 0;
        cout << isPalindrome(S.c_str()) << " " << cnt << '\n';
    }
    return 0;
}