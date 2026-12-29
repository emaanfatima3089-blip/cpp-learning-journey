include <iostream>
#include <string>
using namespace std;

template <typename T>
class Box {
private:
    T first, second;

public:
    Box(T first, T second) : first(first), second(second) {}

    void compare() const {
        if (first == second)
            cout << "Both are equal\n";
        else if (first > second)
            cout << "Larger: " << first << "\n";
        else
            cout << "Larger: " << second << "\n";
    }
};

template <>
class Box<bool> {
private:
    bool first, second;

public:
    Box(bool first, bool second) : first(first), second(second) {}

    void compare() const {
        cout << (first == second ? "Same values\n" : "Different values\n");
    }
};

template <typename T>
T add(T a, T b) {
    return a + b;
}

template <typename K, typename V>
void printPair(K key, V value) {
    cout << key << ": " << value << "\n";
}

int main() {
    Box<int> numbers(10, 20);
    Box<string> words("apple", "banana");
    Box<bool> flags(true, false);

    numbers.compare();
    words.compare();
    flags.compare();

    cout << "Sum: " << add(2.5, 3.5) << "\n";
    printPair("Age", 20);

    return 0;
}
