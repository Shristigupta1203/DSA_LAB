#include <iostream>
#include <climits>
using namespace std;

bool isValidBST(long long lower, long long upper) {
    int value;
    cin >> value;

    if (value == -1)
        return true;

    if (value <= lower || value >= upper)
        return false;

    bool leftValid = isValidBST(lower, value);
    bool rightValid = isValidBST(value, upper);

    return leftValid && rightValid;
}

int main() {
    if (isValidBST(LLONG_MIN, LLONG_MAX))
        cout << "Valid BST\n";
    else
        cout << "Not a BST\n";

    return 0;
}
