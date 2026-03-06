#include <iostream>
using namespace std;

int main() {
    int n, key, i, comparisons = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements:\n";
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> key;

    for(i = 0; i < n; i++) {
        comparisons++;

        if(arr[i] == key) {
            cout << "Element found at position: " << i + 1 << endl;
            cout << "Number of comparisons: " << comparisons << endl;
            return 0;
        }
    }

    cout << "Element not found\n";
    cout << "Number of comparisons: " << comparisons << endl;

    return 0;
}