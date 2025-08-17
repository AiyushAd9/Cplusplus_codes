#include <iostream>
using namespace std;

class Counter {
private: 
    int count;

public:
    Counter() {
        count = 0;
    }

    void increment() {
        count++;
    }

    void decrement() {
        count--;
    }

    int getCount() {
        return count;
    }
};

int main() {
    Counter c;
    cout << "Initial count: " << c.getCount() << endl;
    c.increment();
    c.increment();
    cout << "After two increments: " << c.getCount() << endl;
    c.decrement();
    c.decrement();
    c.decrement();
    cout << "After one decrement: " << c.getCount() << endl;
    return 0;
}
