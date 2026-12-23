#include <iostream>
using namespace std;
 
class Meter {
    int m;
 
public:
    Meter() {}
 
    Meter(int x) {
        m = x;
    }
 
    operator int() {
        return m;
    }
 
    void show() {
        cout << "Meter = " << m << endl;
    }
};
 
int main() {
    int x = 10;
    Meter y;
 
    // Basic to Class
    y = x;
    y.show();
 
    // Class to Basic
    x = y;
    cout << "Integer = " << x << endl;
 
    return 0;
}
