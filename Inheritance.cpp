#include<iostream>
#include<climits>
#include<string>

using namespace std;

class Vehicle{
    private:
        int maxSpeed;

    protected:
        int numTyres;
    
    public:
        string color;

    // Vehicle()
    // {
    //     cout<<"Vehicle's is a default constructor"<<endl;
    // }

    Vehicle(int  maxSpeed)
    {
        cout<<" Vehicle paramaterized constructor called "<<maxSpeed<<endl;
        this->maxSpeed = maxSpeed;
    }

    void print()
    {
        cout<<"Vehicle"<<endl;
    }

    ~Vehicle()
    {
        cout<<"Vehicle's is a default destructor"<<endl;
    }   
};
class Car : virtual public Vehicle{
    public:
        int numGears;

    Car():Vehicle(3)
    {
        cout<<"Car's is a default constructor"<<endl;
    }

    ~Car()
    {
        cout<<"Car's is a default destructor"<<endl;
    } 
    void print()
    {
        cout<<"NumTyres :"<<numTyres<<endl;
        cout<<"Color :"<<color<<endl;
        cout<<"Num Gears :"<<numGears<<endl;  
    }
};
class Teacher{
    public:
    string name;
    string age;

    void print()
    {
        cout<<"teaching"<<endl;
    }
};
class Student{
    public:
    string name;
    void print()
    {
        cout<<"Student"<<endl;
    }
};
class Truck : virtual public Vehicle{
    public:
    Truck() : Vehicle(4)
    {
        cout<<"Truck's constructor"<<endl;
    }
};
class Bus: public Car , public Truck{
    public:
    Bus() : Vehicle(8)
    {
        cout<<"Bus constructor"<<endl;
    }
};



class TA : public Teacher , public Student{
    public:
    void print()
    {
        cout<<"TA"<<endl;
    }
    
};
int main(){
    
    // Car c;
    // TA a;
    // a.print();
    // a.Student :: print();
    // a.Teacher :: name  = "manjusha "
    // a.print();

    Bus b;
    //b.print(); //error
    // b.Car :: print();
}