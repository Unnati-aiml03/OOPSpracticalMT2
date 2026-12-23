#include <iostream>
using namespace std;
 
class Teacher {
public:
    virtual void show() {
        cout << "Good Morning Everyone" << endl;
    }
};
 
class Student : public Teacher {
public:
    void show() override {
        cout << "Good Morning Teacher" << endl;
    }
};
 
int main() {
    Teacher t;
    Student s;
 
    t.show();
    s.show();
 
    return 0;
}
