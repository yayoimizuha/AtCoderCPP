#include <iostream>
#include <vector>

using namespace std;

int main() {
    int N, H_1;
    cin >> N;
    cin >> H_1;
    vector<int> H(N - 1);
    for (int i = 0; i < N - 1; ++i) {
        cin >> H[i];
    }
    for (int i = 0; i < N - 1; ++i) {
        if (H[i] > H_1) {
            cout << i + 2 << endl;
            return 0;
        }
    }
    cout << -1 << endl;
}