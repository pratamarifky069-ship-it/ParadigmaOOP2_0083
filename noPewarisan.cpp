#include <iostream>
using namespace std;

class baseClass final {
public:
    virtual void perkenalan() {
        cout << "Hallo saya Function dari base class";
    }
};
class baseClass1 {
public:
    virtual void perkenalan() {
        cout << "Hallo saya Function dari base class";
    }
};
class derivedClass : public baseClass1 {    // menunjukkan proses overriding method
public:
    void perkenalan() {
        cout << "Hallo saya Function dari derived class";
    }
};
int main() {    // menjalankan obyek dari derived class untuk melihat hasil overriding
    derivedClass a;
    a.perkenalan();
    
    return 0;
}