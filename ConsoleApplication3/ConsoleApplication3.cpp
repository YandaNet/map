#include <iostream>
#include <map>
#include <string>
using namespace std;

class MyMap {
private:
    map<int, string> data;
public:
    void addPair(int key, string value) {
        data[key] = value;
        cout << "added" << endl;
    }

    void removePair(int key) {
        if (data.erase(key)) {
            cout << "deleted" << endl;
        }
        else {
            cout << "error" << endl;
        }
    }

    string getValue(int key) {
        if (data.find(key) != data.end()) {
            return data[key];
        }
        else {
            return "error";
        }
    }

    bool exists(int key) {
        return data.find(key) != data.end();
    }

    void printAll() {
        cout << "info: " << endl;
        for (auto& p : data) {
            cout << p.first << " - " << p.second << endl;
        }
    }
};

int main() {
    MyMap m;

    m.addPair(1, "ôôôô");
    m.addPair(2, "³³³³");
    m.addPair(3, "ññññ");

    cout << "check 2: ";
    if (m.exists(2)) cout << "³ñíóº" << endl;
    else cout << "íå ³ñíóº" << endl;

    cout << "3: " << m.getValue(3) << endl;

    m.removePair(2);
    m.printAll();
}