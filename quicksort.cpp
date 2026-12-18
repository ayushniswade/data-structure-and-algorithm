#include <iostream>
using namespace std;

int partition(int arr[], int s, int e);

void quick(int arr[], int s, int e) {
    if (s >= e) {
        return;
    }
    int p = partition(arr, s, e);
    quick(arr, s, p - 1);
    quick(arr, p + 1, e);
}

int partition(int arr[], int s, int e) {
    int pivot = arr[s];
    int cnt = 0;
    for (int i = s + 1; i <= e; i++) {
        if (arr[i] < pivot) {
            cnt++;
        }
    }

    int pi = s + cnt;
    swap(arr[s], arr[pi]);

    int i = s, j = e;
    while (i < pi && j > pi) {
        while (i < pi && arr[i] < pivot) {
            i++;
        }
        while (j > pi && arr[j] > pivot) {
            j--;
        }
        if (i < pi && j > pi) {
            swap(arr[i++], arr[j--]);
        }
    }
    return pi;
}

int main() {
    int arr[5] = {23, 444, 12, 2, 24};
    int n = 5;

    quick(arr, 0, n - 1);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
