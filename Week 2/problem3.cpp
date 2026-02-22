#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        int arr[n];
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        int k;
        cin >> k;

        sort(arr, arr + n);

        int i = 0, j = 1, count = 0;

        while (j < n) {
            int diff = arr[j] - arr[i];

            if (diff == k) {
                count++;
                i++;
                j++;
            }
            else if (diff < k)
                j++;
            else
                i++;
        }

        cout << count << endl;
    }
}