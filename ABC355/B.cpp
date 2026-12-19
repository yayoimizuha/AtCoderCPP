#include <iostream>
#include <sstream>
#include <vector>
#include <iterator>

using namespace std;

int main() {
    int N, M;
    cin >> N >> M;
    vector<int> A(N), B(M);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    for (int i = 0; i < M; ++i) {
        cin >> B[i];
    }

    vector<string> merged(200, "");
    for (const auto &a: A) {
        merged[a - 1] = "A";
    }
    for (const auto &b: B) {
        merged[b - 1] = "B";
    }

    ostringstream joined;

    copy(merged.begin(), merged.end(), ostream_iterator<string>(joined));
    if (joined.str().find("AA") != string::npos) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

}