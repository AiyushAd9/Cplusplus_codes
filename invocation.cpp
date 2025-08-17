#include <iostream>
using namespace std;

class Parent {
public:
    Parent() {
        cout << "Parent constructor called." << endl;
    }
};

class Child : public Parent {
private:
   int secret_key;

    Child() {
        cout << "Child constructor called." << endl;
    }
    
    public:
     

};


int main() {
    Child child1;
    return 0;
}
