#include <iostream>
#include <vector>

using namespace std;

void solve(const vector<int>& arr, int index, int currentSum, vector<int>& ans) {
    if (index == (int)arr.size()) {
        ans.push_back(currentSum);
        return;
    }
    solve(arr, index + 1, currentSum, ans);
    solve(arr, index + 1, currentSum + arr[index], ans);
}

vector<int> subsetSums(const vector<int>& arr) {
    vector<int> ans;
    solve(arr, 0, 0, ans);
    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> sums = subsetSums(arr);

    for (int sum : sums) {
        cout << sum << " ";
    }
    cout << "\n";

    return 0;
}
