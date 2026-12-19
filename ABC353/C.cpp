#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
#include <cstdint>

using namespace std;

int main() {
    uint64_t N;
    cin >> N;
    vector<uint64_t> A(N);
    for (uint64_t i = 0; i < N; ++i) {
        cin >> A[i];
    }
    sort(A.begin(), A.end());
    auto sum = reduce(A.begin(), A.end());
    auto ans = 0ULL;
    for (uint64_t i = 0; i < N - 1; ++i) {
        auto val = A[i];
        sum -= val;
        auto pos = lower_bound(A.begin() + i + 1, A.end(), 100'00'00'00 - val);
        ans += val * (N - i - 1) + sum - distance(pos, A.end()) * 100'00'00'00;
    }
    cout << ans << endl;
}