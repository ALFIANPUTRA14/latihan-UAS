#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    int N;
    cin >> N;

    queue<string> q;
    q.push("1");

    for (int i = 1; i <= N; i++) {
        string depan = q.front();
        q.pop();

        cout << depan << " ";

        q.push(depan + "0");
        q.push(depan + "1");
    }
    cout << endl;

    return 0;
}