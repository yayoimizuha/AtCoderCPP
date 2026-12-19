#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
#include <cstdint>

using namespace std;

int main() {
    int32_t N, T;
    cin >> N >> T;
    vector<int32_t> vertical(N, N);
    vector<int32_t> horizontal(N, N);
    vector<int32_t> diagonal(2, N);

    int32_t A;
    for (int A_i = 0; A_i < T; ++A_i) {
        cin >> A;
        vertical[A % N]--;
        horizontal[(A - 1) / N]--;
        if (A % (N + 1) == 1) {
            diagonal[0]--;
        }
        if ((A - 1) % (N - 1) == 0 and A != N * N and A != 1) {
            diagonal[1]--;
        }
        if (std::find(vertical.begin(), vertical.end(), 0) != vertical.end()) {
            cout << A_i + 1 << endl;
            exit(0);
        }
        if (std::find(horizontal.begin(), horizontal.end(), 0) != horizontal.end()) {
            cout << A_i + 1 << endl;
            exit(0);
        }
        if (std::find(diagonal.begin(), diagonal.end(), 0) != diagonal.end()) {
            cout << A_i + 1 << endl;
            exit(0);
        }
    }
    cout << -1 << endl;
}