#include <iostream>
using namespace std;

bool reachable(long long num) {
    if (num == 1) {
        return true;
    }

    if (num % 20 == 0 && reachable(num / 20)) {
        return true;
    }

    if (num % 10 == 0 && reachable(num / 10)) {
        return true;
    }

    return false;
}

int main() {
    int T;
    cin >> T;

    for (int i = 0; i < T; i++) {
        long long num;
        cin >> num;
        cout << (reachable(num) ? "YES" : "NO") << '\n';
    }
}