#include<iostream>
#include<climits>
#include<string>

using namespace std;

int getMarks()
{
    return 30;
}

class Vehicle
{
    public:
    string color;

    // virtual void print()
    // {
    //     cout<<"Vehicle"<<endl;
    // }
};
class Car : public Vehicle
{
    public:
    int numGears;

    void print()
    {
        cout<<"car"<<endl;
    }
};

class Bus
{
    public:
    void print();
};
class Truck
{
    private : 
    int x;

    protected:
    int y;

    public:
     int z;
    //  friend class Bus; //Makes every function of bus class as friend of truck class 
     friend  void Bus :: print();
     friend int getMarks();
};

void Bus :: print()
{
    Truck t;
    t.x = 10;
    t.y = 20;
    cout<<t.x<<" "<<t.y<<endl;
}


int main(){

    // Vehicle v;
    // Car c;
    // v.print();
    // c.print();

    // Vehicle *v1 = new Vehicle;
    // Vehicle *v2;
    //v2 = &v;
    // v2 = &c; //parent class pointer can point to child class object but vise versa is not true

    // v1->print();  //vehicle
    // v2->print();  //vehicle
    
//     Vehicle *v3 = new Car;
//     v3->print();
Bus b;
b.print();
cout<<getMarks();
}
