#include <bits/stdc++.h>

#include <vector>
#include <string>
#include <map>

using namespace std;

int main() {
    string input;
    map<char, int> counter;
    vector<char> maxKeys;
    int maxCount = 0;

    const char gap = 'a' - 'A';
    char c;

    cin >> input;
    for (char _c: input) {
        c = _c >= 'a' ? (char)(_c - gap) : _c;
        
        if (counter.find(c) == counter.end()) counter[c] = 0;
        counter[c]++;
        
        if (counter[c] == maxCount) maxKeys.push_back(c);
        if (counter[c] > maxCount) {
            maxKeys.clear();
            maxKeys.push_back(c);
            maxCount = counter[c];
        }
    }

    if (maxKeys.size() == 1) cout << maxKeys[0] << endl;
    else
        cout << "?" << endl;

    return 0;
}
