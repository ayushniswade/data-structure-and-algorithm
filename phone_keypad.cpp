#include <iostream>
#include <vector>
#include <string>

using namespace std;

void solve(vector<int>& arr, string& output, int index, vector<string>& ans, const string mapp[]) {
    if (index == (int)arr.size()) {
        ans.push_back(output);
        return;
    }

    int num = arr[index];
    if (num == 0 || num == 1) {
        solve(arr, output, index + 1, ans, mapp);
        return;
    }

    const string& val = mapp[num];
    for (int i = 0; i < (int)val.size(); i++) {
        output.push_back(val[i]);
        solve(arr, output, index + 1, ans, mapp);
        output.pop_back();
    }
}

vector<string> possibleWords(vector<int>& arr) {
    vector<string> ans;
    if (arr.empty()) {
        return ans;
    }

    const string mapp[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    string output;
    solve(arr, output, 0, ans, mapp);

    if (ans.size() == 1 && ans[0].empty()) {
        return {};
    }
    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<string> words = possibleWords(arr);

    for (const string& w : words) {
        cout << w << " ";
    }
    cout << "\n";

    return 0;
}
