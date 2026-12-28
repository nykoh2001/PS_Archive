#include <bits/stdc++.h>
using namespace std;

int main() {
    set<string> name_list;
    vector<string> special_thanks;

    int N, M;
    string name;
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> name;
        name_list.insert(name);
    }

    for (int i = 0; i < M; i++) {
        cin >> name;
        if (name_list.find(name) != name_list.end()) special_thanks.push_back(name);
    }
    sort(special_thanks.begin(), special_thanks.end());
    cout << special_thanks.size() << endl;
    for (string n : special_thanks) cout << n << endl;

    return 0;
}
