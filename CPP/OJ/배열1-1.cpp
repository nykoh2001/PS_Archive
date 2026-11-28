#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);

    char ch;
    if (cin.peek() == 0xE2) cin.ignore(3); // broken UTF-8 byte

    stack<char> char_stack;
    for (int i = 0; i < 10 && (cin >> ch); i++) {
        char_stack.push(ch);
    }

    while (!char_stack.empty()) {
        cout << char_stack.top() << " ";
        char_stack.pop();
    }

    return 0;
}
