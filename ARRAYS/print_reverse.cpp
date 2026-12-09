// Print an array in reverse
// Read n integers and print them from last to first.
// Time: O(n). Space: O(n) to store the input.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = n - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << "\n";
    return 0;
}
