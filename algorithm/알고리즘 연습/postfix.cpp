#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main() {
    string expr;
    cin >> expr;

    stack<char> opStack;

    for (char ch : expr) {
        if (isalpha(ch)) {
            cout << ch;
        } else if (ch == '(') {
            opStack.push(ch);
        } else if (ch == ')') {
            while (!opStack.empty() && opStack.top() != '(') {
                cout << opStack.top();
                opStack.pop();
            }
            if (!opStack.empty()) {
                opStack.pop(); 
        } else {
            while (!opStack.empty() && (
                (ch == '+' || ch == '-') && (opStack.top() != '(') ||
                (ch == '*' || ch == '/') && (opStack.top() == '*' || opStack.top() == '/')
            )) {
                cout << opStack.top();
                opStack.pop();
            }
            opStack.push(ch);
        }
    }
    while (!opStack.empty()) {
        cout << opStack.top();
        opStack.pop();
    }

    return 0;
}