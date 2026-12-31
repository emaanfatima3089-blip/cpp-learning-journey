#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Employee {
public:
    string name;
    int salary;

    Employee(string name, int salary) : name(name), salary(salary) {}
};

int main() {
    vector<Employee> employees = {
        {"Ali", 50000}, {"Sara", 80000}, {"Ahmed", 40000}, {"Hina", 65000}
    };

    sort(employees.begin(), employees.end(),
         [](const Employee& a, const Employee& b) {
             return a.salary < b.salary;
         });

    cout << "Sorted by salary:\n";
    for (auto it = employees.begin(); it != employees.end(); ++it) {
        cout << it->name << ": " << it->salary << "\n";
    }

    auto found = find_if(employees.begin(), employees.end(),
                         [](const Employee& e) { return e.name == "Sara"; });
    if (found != employees.end())
        cout << "Found: " << found->name << "\n";

    int high = count_if(employees.begin(), employees.end(),
                        [](const Employee& e) { return e.salary > 45000; });
    cout << "Earning above 45000: " << high << "\n";

    for_each(employees.begin(), employees.end(),
             [](Employee& e) { e.salary += 5000; });

    vector<int> ids = {10, 20, 30};
    if (find(ids.begin(), ids.end(), 20) != ids.end())
        cout << "ID 20 exists\n";

    cout << "Lowest salary after raise: " << employees.front().salary << "\n";

    return 0;
}
