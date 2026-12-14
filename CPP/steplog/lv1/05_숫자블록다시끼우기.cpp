#include <bits/stdc++.h>
#include <algorithm>

using namespace std;

int compare(char a, char b) {
    return a > b;
}

int main() {
    string input;
    cin >> input;

    sort(input.begin(), input.end(), compare);

    cout << input << endl;

    return 0;
}
