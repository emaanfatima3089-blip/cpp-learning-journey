#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <algorithm>
using namespace std;

class Item {
protected:
    string title;
    bool available = true;

public:
    Item(string title) : title(title) {}
    virtual ~Item() {}

    virtual string type() const = 0;

    string getTitle() const {
        return title;
    }

    bool isAvailable() const {
        return available;
    }

    void setAvailable(bool value) {
        available = value;
    }

    void show() const {
        cout << type() << ": " << title
             << (available ? " (Available)\n" : " (Issued)\n");
    }
};

class Book : public Item {
public:
    Book(string title) : Item(title) {}

    string type() const override {
        return "Book";
    }
};

class Magazine : public Item {
public:
    Magazine(string title) : Item(title) {}

    string type() const override {
        return "Magazine";
    }
};

template <typename Container, typename Condition>
auto search(Container& items, Condition condition) {
    return find_if(items.begin(), items.end(), condition);
}

class Library {
private:
    vector<unique_ptr<Item>> items;

    Item* findByTitle(const string& title) {
        auto it = search(items, [&](const unique_ptr<Item>& item) {
            return item->getTitle() == title;
        });
        return it != items.end() ? it->get() : nullptr;
    }

public:
    void add(unique_ptr<Item> item) {
        items.push_back(move(item));
    }

    void issue(const string& title) {
        Item* item = findByTitle(title);
        if (!item)
            cout << "Not found: " << title << "\n";
        else if (!item->isAvailable())
            cout << "Already issued: " << title << "\n";
        else {
            item->setAvailable(false);
            cout << "Issued: " << title << "\n";
        }
    }

    void giveBack(const string& title) {
        Item* item = findByTitle(title);
        if (!item || item->isAvailable())
            cout << "Cannot return: " << title << "\n";
        else {
            item->setAvailable(true);
            cout << "Returned: " << title << "\n";
        }
    }

    void showAll() const {
        for (const auto& item : items)
            item->show();
    }
};

int main() {
    Library library;
    library.add(make_unique<Book>("C++ Primer"));
    library.add(make_unique<Book>("Clean Code"));
    library.add(make_unique<Magazine>("Tech Monthly"));

    library.showAll();
    library.issue("Clean Code");
    library.issue("Clean Code");
    library.issue("Unknown");
    library.giveBack("Clean Code");
    library.showAll();

    return 0;
}
