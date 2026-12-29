#include <iostream>
#include <string>
#include <vector>
#include <list>
#include <deque>
#include <set>
#include <map>
#include <unordered_map>
using namespace std;

int main() {
    map<string, int> grades = {
        {"Ali", 85}, {"Sara", 92}, {"Ahmed", 40}, {"Hina", 67}
    };

    cout << "Passing students:\n";
    for (const auto& student : grades) {
        if (student.second >= 50)
            cout << student.first << ": " << student.second << "\n";
    }

    vector<int> v = {1, 2, 3};
    v.push_back(4);

    list<int> l = {2, 3};
    l.push_front(1);

    deque<int> d = {2};
    d.push_front(1);
    d.push_back(3);

    set<int> s = {3, 1, 3, 2};

    unordered_map<string, int> ages = {{"Ali", 20}};

    cout << "Vector size: " << v.size() << "\n";
    cout << "List first: " << l.front() << "\n";
    cout << "Deque last: " << d.back() << "\n";
    cout << "Set size: " << s.size() << "\n";
    cout << "Ali age: " << ages["Ali"] << "\n";

    return 0;
}
