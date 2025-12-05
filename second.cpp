#include<iostream>
using namespace std;

class car {
private:
  string model;
  int year;
  string speed;
  public:
  void setdata(string m,int y,string s){
    model=m;
    year=y;
    speed=s;
  }
  void getdata(){
    cout<<"model name: "<<model<<endl;
    cout<<"year of model: "<<year<<endl;
    cout<<"speed is: "<<speed<<endl;
  }
};
int main(){
    car obj1[10];
    obj1[0].setdata("MARUTI",2024,"180KM/H");
    obj1[1].setdata("TATA",2025,"220KM/H");
    obj1[2].setdata("FORTUNER",2021,"300KM/H");
    obj1[3].setdata("VERNA",2023,"250KM/H");
    obj1[4].setdata("HONDA",2025,"230KM/H");
    int i;
    for ( i = 0; i < 5; i++)
    {
      obj1[i].getdata();
      cout<<endl;
    }
    
}