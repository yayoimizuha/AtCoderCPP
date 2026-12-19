#include <iostream>
#include <vector>

using namespace std;

int main() {
    int N, K;
    cin >> N >> K;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    int cnt = 0;
    while (!A.empty()) {
        int sum = 0;
        int i;
        for (i = 0; i < A.size(); ++i) {
            if (sum + A[i] > K) {
                break;
            }
            sum += A[i];
        }
        for (int j = 0; j < i; ++j) {
            A.erase(A.begin());
        }
        cnt++;
    }
    cout << cnt << endl;
}