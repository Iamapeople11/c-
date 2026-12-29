#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct node {
    string id;
    int age = 0;
};

bool cmp(node d, node c) {
    return d.age > c.age;
}

int main() {
    int n;
    cin >> n;
    vector<node> oldp, youngp;

    for (int i = 0; i < n; i++) {
        node p;
        cin >> p.id >> p.age;
        if (p.age >= 60) oldp.push_back(p);
        else             youngp.push_back(p);
    }

    stable_sort(oldp.begin(), oldp.end(), cmp);

    for (auto& p : oldp)   cout << p.id << endl;
    for (auto& p : youngp) cout << p.id << endl;

    return 0;
}
