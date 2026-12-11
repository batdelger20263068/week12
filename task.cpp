
#include <iostream>
#include <string>
#include <map>
using namespace std;

template <class T>
class Counter {
    map<T, int> counts;

public:
    void add(T item) {
        counts[item]++;
    }

    int get(T item) {
        return counts[item];
    }

    void show() {
        for (auto it = counts.begin(); it != counts.end(); it++) {
            cout << it->first << ": ";

            for (int i = 0; i < it->second; i++) {
                cout << "#";
            }

            cout << endl;
        }
    }
};

int main() {
    Counter<char> alphabet;
    Counter<int> length;

    string word;

    while (cin >> word) {
        if (word == ".") {
            break;
        }

        for (int i = 0; i < word.length(); i++) {
            alphabet.add(word[i]);
        }

        length.add(word.length());
    }

    alphabet.show();

    cout << endl;

    length.show();

    return 0;
}
