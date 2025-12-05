#include <iostream>
using namespace std;

class Device
{
private:
    string brand;
    int power;
public:
    void setdata(string b, int p)
    {
        brand = b;
        power = p;
    }
    string getbrand()
    {
        return brand;
    }
    int getpower()
    {
        return power;
    }
   virtual float discount()
    {
        return 0;
    }
};

class Laptop : public Device
{
public:
    void display()
    {
        cout << "Laptop Brand: " << getbrand() << endl;
        cout << "Power: " << getpower() << endl;
        cout << "Discount: " << discount() << "%" << endl;
    }

    float discount() override
    {
        return 10.50;
    }
};

class Smartphone : public Device
{
public:
    void display()
    {
        cout << "Smartphone Brand: " << getbrand() << endl;
        cout << "Power: " << getpower() << endl;
        cout << "Discount: " << discount() << "%" << endl;
    }

    float discount() override
    {
        return 5.60;
    }
};

int main()
{
    Laptop l1, l2;
    l1.setdata("Dell", 65);
    l2.setdata("HP", 84);
    l1.display();
    cout<<"__________________\n"<<endl;
    l2.display();
     cout << endl;
    Smartphone s1, s2;
    s1.setdata("Samsung", 15);
    s2.setdata("Vivo", 15);
   s1.display();
   cout<<"__________________\n"<<endl;
    s2.display();

    return 0;
}
