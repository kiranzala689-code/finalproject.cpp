#include <iostream>
using namespace std;

class Device {
private:
    string brand;
    int power;

public:
    void setdata(string b, int p) {
        brand = b;
        power = p;
    }
    string getbrand() {
         return brand;
         }
    int getpower() {
         return power;
         }
};

class Laptop : public Device {
public:
    void display() {
        cout << "laptop Brand: " << getbrand() << endl;
        cout << "power: " << getpower()<< endl;
    }
};

class Smartphone : public Device {
public:
    void display() {
        cout << "smartphone brand: " << getbrand() << endl;
        cout << "power: " << getpower() << endl;
    }
};

int main() {
    Laptop l1,l2;
    l1.setdata("Dell", 65);
    l2.setdata("HP",84);


    Smartphone s1,s2;
    s1.setdata("Samsung", 15);
    s2.setdata("vivo", 15);

    l1.display();  
    l2.display();  
    cout<<endl; 
    s1.display();   
    s2.display();   

    return 0;
}
