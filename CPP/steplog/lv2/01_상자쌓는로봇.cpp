#include <bits/stdc++.h>
#include <stack>
#include <vector>
#include <map>
#include <sstream>

using namespace std;

int main() {
    int N, operand;
    string command;
    stack<int> boxes;

    cin >> N;

    for (int i = 0; i < N; i++) {
        cin >> command;
        if (command == "push") {
            cin >> operand;
            boxes.push(operand);
            continue;
        }
        if (command == "pop") {
            if (!boxes.size()) {
                cout << "-1" << endl;
                continue;
            }
            cout << boxes.top() << endl;
            boxes.pop();
            continue;
        }
        if (command == "size") {
            cout << boxes.size() << endl;
            continue;
        }
        if (command == "empty") {
            cout << (int)boxes.empty() << endl;
            continue;
        }
        if (command == "top") {
            if (!boxes.size()) {
                cout << "-1" << endl;
                continue;
            }
            cout << boxes.top() << endl;
            continue;
        }
        cout << "Invalid" << endl;
    }

    return 0;
}
