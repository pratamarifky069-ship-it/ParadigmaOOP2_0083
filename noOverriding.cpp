#include <iostream>
using namespace std;

class baseClass {
public:
    virtual void perkenalan() final{    // function utama dari base class
        cout << "Hallo saya Function dari base class";
    }
};
class derivedClass : public baseClass {
public:
    void perkenalan1() {    // function tambahan pada derived class
        cout << "Hallo saya Function dari derived Class";
    }
};
int main() {
    derivedClass a;
    a.perkenalan1();

    return 0;
}