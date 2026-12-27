#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Student {
private:
    string name;

public:
    Student(string name) : name(name) {}

    string getName() const {
        return name;
    }
};

class Professor {
private:
    string name;

public:
    Professor(string name) : name(name) {}

    string getName() const {
        return name;
    }

    void teach(const Student& student) const {
        cout << name << " teaches " << student.getName() << "\n";
    }
};

class University {
private:
    string name;
    vector<Professor*> professors;

public:
    University(string name) : name(name) {}

    void addProfessor(Professor* professor) {
        professors.push_back(professor);
    }

    void show() const {
        cout << name << " professors:\n";
        for (const Professor* p : professors) {
            cout << "  " << p->getName() << "\n";
        }
    }
};

class Room {
private:
    string type;

public:
    Room(string type) : type(type) {}

    ~Room() {
        cout << type << " destroyed\n";
    }

    string getType() const {
        return type;
    }
};

class House {
private:
    vector<Room> rooms;

public:
    House() {
        rooms.reserve(2);
        rooms.emplace_back("Bedroom");
        rooms.emplace_back("Kitchen");
    }

    void show() const {
        cout << "House rooms:\n";
        for (const Room& r : rooms) {
            cout << "  " << r.getType() << "\n";
        }
    }
};

int main() {
    Professor p1("Dr. Ahmed");
    Professor p2("Dr. Sara");
    Student s("Ali");

    p1.teach(s);

    {
        University uni("City University");
        uni.addProfessor(&p1);
        uni.addProfessor(&p2);
        uni.show();
    }

    cout << p1.getName() << " still exists after University is destroyed\n";

    {
        House house;
        house.show();
    }

    cout << "Rooms were destroyed with the House\n";
    return 0;
}
