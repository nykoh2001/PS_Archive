#include <bits/stdc++.h>
using namespace std;

typedef struct _application {
    int age;
    int order;
    string name;
} application;

int main() {
    int N, age;
    string name;
    vector<application> applications;
    cin >> N;

    applications.reserve(N);

    for (int order = 0; order < N; order++) {
        cin >> age >> name;
        applications.push_back((application){age, order, name});
    }

    sort(applications.begin(), applications.end(), [](const application& a1, const application& a2) {
        if (a1.age != a2.age) return a1.age < a2.age;
        return a1.order < a2.order;
    });

    for (application a: applications) {
        cout << a.age << " " << a.name << endl;
    }

    return 0;
}
