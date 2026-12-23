#include <iostream>
#include <vector>
#include <string>

using namespace std;

void solve(string s, string output, int index, vector<string>& ans) {
    if (index >= (int)s.length()) {
        ans.push_back(output);
        return;
    }

    // exclude
    solve(s, output, index + 1, ans);

    // include
    char element = s[index];
    output.push_back(element);
    solve(s, output, index + 1, ans);
}

vector<string> powerSet(string s) {
    vector<string> ans;
    string output = "";
    int index = 0;
    solve(s, output, index, ans);
    return ans;
}

int main() {
    string s;
    cin >> s;

    vector<string> subsets = powerSet(s);

    for (const string& sub : subsets) {
        if (sub.empty()) {
            cout << "\"\" ";
        } else {
            cout << sub << " ";
        }
    }
    cout << "\n";

    return 0;
}
