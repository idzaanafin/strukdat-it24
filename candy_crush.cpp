candy crush 

#include <iostream>
#include <stack>
using namespace std;

int main() {
    int N;
    cin >> N;

    stack<pair<int, int>> stk;
    int total = 0;

    for (int i = 0; i < N; ++i) {
        int candy;
        cin >> candy;

        if (!stk.empty() && stk.top().first == candy) {
            stk.top().second++;
            total++;

            if (stk.top().second == candy) {
                total -= candy;
                stk.pop();
            }
        } else {
            stk.push({candy, 1});
            total++;
        }

        cout << total << endl;
    }

    return 0;
}

