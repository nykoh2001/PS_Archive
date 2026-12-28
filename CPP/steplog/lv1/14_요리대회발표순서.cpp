#include <bits/stdc++.h>
using namespace std;

typedef struct _entity {
    int taste;
    int shape;
    int scent;
    string name;
} entity;

bool compare(entity e1, entity e2) {
    if (e1.taste != e2.taste) return e1.taste > e2.taste;
    if (e1.shape != e2.shape) return e1.shape < e2.shape;
    if (e1.scent != e2.scent) return e1.scent > e2.scent;
    if (e1.name != e2.name) return e1.name < e2.name;
    return false;
}

int main() {
    int N;
    int taste,shape, scent;
    string name;
    vector<entity> entities;
    cin >> N;

    entities.reserve(N);

    for (int i = 0; i < N; i++) {
        cin >> name >> taste >> shape >> scent;
        entities.push_back({taste, shape, scent, name});
    }
    sort(entities.begin(), entities.end(), compare);

    for (entity e: entities) {
        cout << e.name << endl;
    }
    return 0;
}
