#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
#include <algorithm>

using namespace std;

void solve(string s, int index, vector<string>& ans) {
    if (index == (int)s.length()) {
        ans.push_back(s);
        return;
    }

    unordered_set<char> used;
    for (int i = index; i < (int)s.length(); i++) {
        if (used.count(s[i])) {
            continue;
        }
        used.insert(s[i]);

        swap(s[index], s[i]);
        solve(s, index + 1, ans);
        swap(s[index], s[i]);
    }
}

vector<string> findPermutation(string s) {
    vector<string> ans;
    if (s.empty()) {
        return ans;
    }

    solve(s, 0, ans);
    sort(ans.begin(), ans.end());
    return ans;
}

int main() {
    string s;
    cin >> s;

    vector<string> perms = findPermutation(s);

    for (const string& p : perms) {
        cout << p << " ";
    }
    cout << "\n";

    return 0;
}
