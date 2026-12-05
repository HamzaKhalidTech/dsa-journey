// Phase 1 Examples
// Big O practice examples
#include <iostream>
#include <vector>
using namespace std;

// O(1): constant time
int firstElement(const vector<int>& values) {
    if (values.empty()) return -1;
    return values[0];
}

// O(n): linear time
int findValue(const vector<int>& values, int target) {
    for (int value : values) {
        if (value == target) return value;
    }
    return -1;
}

// O(n^2): quadratic time
void printPairs(const vector<int>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        for (size_t j = 0; j < values.size(); ++j) {
            cout << values[i] << ", " << values[j] << '\\n';
        }
    }
}

int main() {
    vector<int> values{2, 4, 6, 8};
    cout << firstElement(values) << '\\n';
    cout << findValue(values, 6) << '\\n';
    printPairs(values);
}
