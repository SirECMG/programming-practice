#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int solve(const string& s) {
    if (s.empty())
        return 0;

    int count = 1;
    int best = 0;

    for (int i = 1; i < s.size(); i++) {
        if (s[i] == s[i - 1]) {
            count++;
        } else {
            best = max(count, best);
            count = 1;
        }
    }

    return max(count, best);
}

int main() {
    string input;
    cin >> input;

    cout << solve(input) << '\n';

    return 0;
}
