#include<iostream>
using namespace std;
class animal{
    public:
    virtual void makesound()=0;
    virtual void move()=0;
};
class lion :public animal{
   public:
   void makesound(){
    cout<<"lion is roring..."<<endl;
   }
   void move(){
    cout<<"lion runs on jungle"<<endl;
   }
};
class fish :public animal{
   public:
   void makesound(){
    cout<<"fish  is blub..."<<endl;
   }
   void move(){
    cout<<"fish swim in the water"<<endl;
   }
};
int main(){
    animal *a;
    lion l;
    a=&l;
    a->makesound();
    a->move();
    cout<<endl;
    fish f;
    a=&f;
    a->makesound();
    a->move();
    return 0;
}