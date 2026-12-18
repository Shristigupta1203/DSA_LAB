#include <iostream>
#include <vector>
using namespace std;

void maxHeapify(vector<int>& a, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && a[left] > a[largest])
        largest = left;

    if (right < n && a[right] > a[largest])
        largest = right;

    if (largest != i) {
        swap(a[i], a[largest]);
        maxHeapify(a, n, largest);
    }
}

void printArray(const vector<int>& a) {
    for (int x : a)
        cout << x << ' ';
    cout << '\n';
}

int main() {
    vector<int> a;
    int value;

    while (cin >> value)
        a.push_back(value);

    int n = a.size();

    for (int i = n / 2 - 1; i >= 0; --i)
        maxHeapify(a, n, i);

    printArray(a);

    return 0;
}
