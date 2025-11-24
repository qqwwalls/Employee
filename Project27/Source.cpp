#include <iostream>
#include <list>
#include <string>
using namespace std;

class Employee {
public:
    string name;
    unsigned short age;
    float salary;

    Employee(string n, unsigned short a, float s) : name(n), age(a), salary(s) {}
};

int main() {
    list<Employee> employees;

    employees.push_back(Employee("El", 20, 25000));
    employees.push_front(Employee("Mike", 21, 20000));
    employees.push_back(Employee("Dastin", 19, 40000));

    auto it = employees.begin();
    advance(it, 1);
    employees.insert(it, Employee("Steeve", 28, 30000));

    employees.erase(employees.begin());

    for (const auto& e : employees) {
        cout << e.name << " " << e.age << " " << e.salary << endl;
    }

    return 0;
}
