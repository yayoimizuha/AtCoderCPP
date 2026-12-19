#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <climits>

using namespace std;

int main() {
    int N;
    size_t cnt = 0;
    cin >> N;
    set<int> lr;
    map<int, int> L;
    map<int, int> R;
    int l, r;
    for (int i = 0; i < N; ++i) {
        cin >> l >> r;
        L[l]++;
        R[r]++;
        lr.insert(l);
        lr.insert(r);
    }

    size_t pool = 0;
    for (const auto &idx: lr) {
        if (L.find(idx) != L.end()) {
            for (int i = 0; i < L[idx]; ++i) {
                cnt += pool;
                pool++;
            }
        }
        if (R.find(idx) != R.end()) {
            pool -= R[idx];
        }
    }
    cout << cnt << endl;

}