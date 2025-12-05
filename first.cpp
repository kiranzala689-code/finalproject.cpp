#include<iostream>
using namespace std;

class student {
private:
    string name;
    int rollno;

public:
 student(string n, int r) {
        name = n;
        rollno = r;
    }

    void getdata() {
        cout << "Name: " << name << endl;
        cout << "roll no: " << rollno << endl;
    }
};

int main() {
    student s1[5]={         
   student("kiran", 101),
    student("ashik", 102),
    student("rahul", 103),
    student("ajay", 104),
    student("shubham", 105)
    };
  int i;
  for ( i = 0; i < 5; i++)
  {
     s1[i].getdata();
  }
  return 0;
  
}
