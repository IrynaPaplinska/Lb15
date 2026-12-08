#include <iostream>
#include <queue>
#include <cmath>

using namespace std;

int main() {
    queue<int> q;
    int n, x, count = 0;

    cout << "Введіть розмір черги: ";
    cin >> n;

    cout << "Введіть " << n << " цілих чисел:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        q.push(x);
    }

    while (!q.empty()) {
        int val = abs(q.front());
        if (val >= 10 && val <= 99) {
            count++;
        }
        q.pop();
    }

    cout << "Кількість двозначних елементів у черзі: " << count << endl;

    return 0;
}
