#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    int A[N];
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    // Mengurutkan array dari nilai terkecil ke terbesar
    sort(A, A + N);

    int minSum = A[0] + A[1];
    int maxSum = A[N - 2] + A[N - 1];

    cout << "Minimum: " << minSum << endl;
    cout << "Maksimum: " << maxSum << endl;

    return 0;
}