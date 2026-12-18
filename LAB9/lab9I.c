#include <iostream>
#include <vector>
#include <list>
#include <string>
using namespace std;

const int SIZE = 11;

struct Entry {
    string word;
    int count;
};

int hashFunction(const string& word) {
    return word[0] % SIZE;
}

int main() {
    int n;
    cin >> n;

    vector<list<Entry>> table(SIZE);
    vector<string> order;

    for (int i = 0; i < n; ++i) {
        string word;
        cin >> word;

        int index = hashFunction(word);
        bool found = false;

        for (Entry& entry : table[index]) {
            if (entry.word == word) {
                entry.count++;
                found = true;
                break;
            }
        }

        if (!found) {
            table[index].push_back({word, 1});
            order.push_back(word);
        }
    }

    string mostFrequent;
    int highestCount = 0;

    for (const string& word : order) {
        int index = hashFunction(word);
        int count = 0;

        for (const Entry& entry : table[index]) {
            if (entry.word == word) {
                count = entry.count;
                break;
            }
        }

        cout << word << ' ' << count << '\n';

        if (count > highestCount) {
            highestCount = count;
            mostFrequent = word;
        }
    }

    cout << "most frequent = " << mostFrequent << '\n';

    return 0;
}
