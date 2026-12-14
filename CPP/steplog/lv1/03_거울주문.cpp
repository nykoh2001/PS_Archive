#include <bits/stdc++.h>
using namespace std;

int main() {
    string input;
    int l_point, r_point;
    int mid, is_symmetric = 1;

    cin >> input;
    int length = input.length();
    mid = length / 2;

    if (length % 2) {
        l_point = mid - 1;
        r_point = mid + 1;
    }
    else {
        l_point = mid - 1;
        r_point = mid;
    }

    while (l_point >= 0 && r_point < length) {
        if (input[l_point--] != input[r_point++]) {
            is_symmetric = 0;
            break;
        }
    }
    cout << is_symmetric << endl;

    return 0;
}
