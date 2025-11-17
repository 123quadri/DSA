#include<iostream>
#include<cmath>
#include<vector>
#include<string>
#include<algorithm>
#include<iomanip>
#include<climits>
#include<cstring>
#include <sstream>
using namespace std;
class ComplexNumbers {
    private :
    int real;
    int imaginary;
    public:
      ComplexNumbers(int real, int imaginary) {
          this->real=real;
          this->imaginary=imaginary;
      }
      void print() {
          cout<<real<<" + i"<<imaginary;
      }
      void plus(const ComplexNumbers &c2) {
          real=real+c2.real;
          imaginary=imaginary+c2.imaginary;
      }
      void multiply(const ComplexNumbers &c2) {
        int new_real = (real * c2.real) + (-1 * (imaginary * c2.imaginary));
        int new_imaginary = (real * c2.imaginary) + (imaginary * c2.real);
        real = new_real;
        imaginary = new_imaginary;
      }
};
class Fraction{
  private:
    int numerator;
    int denominator;

  public:
  Fraction(int numerator, int denominator)
  {
    this -> denominator = denominator;
    this -> numerator = numerator;
  }  
  void print()
  {
    cout<<this->numerator<<"/"<<denominator<<endl;
  }
  void simplify()
  {
    int gcd = 1;
    int mini = min(numerator,denominator);
    for(int i=1;i<=mini;++i)
    {
        if(numerator%i==0 && denominator%i==0)
        {
       
            gcd = i;
        }
    }
   
   this-> numerator = numerator/gcd;
   this->denominator = denominator/gcd;
  }
  void add(const Fraction &f2)
  {
    int lcm = denominator * f2.denominator;
    int new_numerator = (numerator*f2.denominator) + (f2.numerator*denominator);

    numerator =  new_numerator;
    denominator =  lcm;
    simplify();
  }
  Fraction operator+(const Fraction &f2) const
  {
    int lcm = denominator * f2.denominator;
    int new_numerator = (numerator*f2.denominator) + (f2.numerator*denominator);
    Fraction fNew(new_numerator,lcm);
    // numerator =  new_numerator;
    // denominator =  lcm;
    fNew.simplify();
    return fNew;
  }
  Fraction operator*(const Fraction &f2) const
  {
    Fraction fNew(this->numerator * f2.numerator , this->denominator * f2.denominator);
    fNew.simplify();
    return fNew;
  }
  bool operator==(const Fraction &f2) const
  {
    return (this->numerator == f2.numerator && this->denominator == f2.denominator);
  }
  Fraction& operator++()
  {
    this->numerator = this->numerator + denominator;
    simplify();
    return *this;
  }
  void multiply( const Fraction &f2)
  {
    this->numerator = this->numerator*f2.numerator;
    this->denominator = this->denominator*f2.denominator;
    simplify();
  } 
  Fraction operator++(int)
  {
    Fraction fNew(numerator,denominator);
    this->numerator = this->numerator + denominator;
    simplify();
    fNew.simplify();
    return fNew;
  }
  Fraction& operator+=(const Fraction &f2)
  {
    int lcm = denominator * f2.denominator;
    int new_numerator = (numerator*f2.denominator) + (f2.numerator*denominator);

    numerator =  new_numerator;
    denominator =  lcm;
    simplify();
    return *this;
  }  
};
class Student{
    public :
        char *name;
        int rollNo;

        void print(){
            cout << name << " "  <<  rollNo << " ";
        }
};
class DynamicArray{
  int *data;
  int nextIndex;
  int capacity;

  public:
  DynamicArray()
  {
    data = new int[5];
    nextIndex=0;
    capacity=5;
  }
  void add(int element)
  {
    if(nextIndex==capacity)
    {
      int * newData = new int[2*capacity];
      for(int i=0;i<capacity;++i)
      {
        newData[i] = data[i];
      }
      delete [] data;
      data = newData;
      capacity *= 2;   
   }
    data[nextIndex] = element;
    nextIndex++;
  }
  int get(int i) const
  {
    if(i<nextIndex)
    {
      return data[i];
    }
    else
    {
      return -1;
    }
  }
  void add(int i,int element)
  {
    if(i<nextIndex)
    {
      data[i] = element;
    }
    else if(i == nextIndex)
    {
      add(element);
    }
    else
    {
      return;
    }
  }
  void print() const
  {
    for(int i=0;i<nextIndex;++i)
    {
      cout<<data[i]<<" ";
    }
    cout<<endl;
  }
  DynamicArray(DynamicArray const &d)
  {
    this->data = new int[d.capacity];
    for(int i=0;i<d.nextIndex;++i)
    {
      this->data[i] = d.data[i];
    }
    this->nextIndex = d.nextIndex;
    this->capacity = d.capacity;
  }
  void operator=(DynamicArray const &d)
  {
    this->data = new int[d.capacity];
    for(int i=0;i<nextIndex;++i)
    {
      this->data[i] = d.data[i];
    }
    this->nextIndex = d.nextIndex;
    this->capacity = d.capacity;
  }
};
class Polynomial {
  // Name of your array (Don't change this)

  // Complete the class

public:
  int *degCoeff;
  int capacity;

  Polynomial() {
    this->degCoeff = new int[5];
    this->capacity = 5;
    for (int i = 0; i < capacity; ++i) {
      degCoeff[i] = 0;
    }
  }
  Polynomial(int capacity) {
    this->degCoeff = new int[capacity];
    this->capacity = capacity;
  }

  Polynomial(Polynomial const &p) {
    int *newdeg = new int[p.capacity];
    // for(int i=0;i<p.capacity;++i)
    // {
    //   this->degCoeff[i] = 0;
    // }
    for (int i = 0; i <= p.capacity; ++i) {
      newdeg[i] = p.degCoeff[i];
    }
    this->degCoeff = newdeg;
    this->capacity = p.capacity;
  }

  void operator=(Polynomial const &p) {
    int *newPoly = new int[p.capacity];
    // for(int i=0;i<p.capacity;++i)
    // {
    //   this->degCoeff[i] = 0;
    // }
    for (int i = 0; i < p.capacity; ++i) {
      newPoly[i] = p.degCoeff[i];
    }
    this->degCoeff=newPoly;
    this->capacity = p.capacity;
  }

  void setCoefficient(int deg, int coef) {
    if (deg > capacity) {
      int size = 2 * capacity;
      while (size <= deg) {
        size *= 2;
      }
      int *newPoly = new int[size+1];
      for (int i = 0; i <= capacity; i++) {
        newPoly[i] = degCoeff[i];
      }

      this->degCoeff = newPoly;
      this->capacity = size;
      degCoeff[deg] = coef;
    }
    else{
      degCoeff[deg] = coef;
    }
 
    
  }

  Polynomial operator+(Polynomial const &p) {

    int maxi = max(this->capacity, p.capacity);
    Polynomial p3(maxi);
    // for(int i=0;i<p3.capacity;++i)
    // {
    //   p3.degCoeff[i] = 0;
    // }
    for (int i = 0; i <= maxi; ++i) {
      if (i <= capacity && i <= p.capacity) {
        int temp = this->degCoeff[i] + p.degCoeff[i];
        p3.setCoefficient(i, temp);
      } else if (i <= capacity) {
        p3.degCoeff[i] = this->degCoeff[i];
      } else {
        p3.degCoeff[i] = p.degCoeff[i];
      }
    }
    return p3;
  }

  Polynomial operator-(Polynomial const &p) {

    int maxi = max(this->capacity, p.capacity);
    Polynomial p3(maxi);

    for (int i = 0; i <= maxi; ++i) {
      if (i <= capacity && i <= p.capacity) {
        int temp = this->degCoeff[i] - p.degCoeff[i];
        p3.setCoefficient(i, temp);
      } else if (i <= capacity) {
        p3.degCoeff[i] = this->degCoeff[i];
      } else {
        p3.degCoeff[i] = -p.degCoeff[i];
      }
    }
    return p3;
  }

  int getCoefficient(int degree) {
    if (degree >= capacity) {
      return 0;
    }
    return degCoeff[degree];
  }

  Polynomial operator*(Polynomial const &p) {

    int newsize = (this->capacity) + (p.capacity);
    Polynomial p3(newsize);
    for(int i=0;i<p3.capacity;++i)
    {
      p3.degCoeff[i] = 0;
    }

    for (int i = 0; i < capacity; ++i) {
      for (int j = 0; j < p.capacity; ++j) {
        int deg = i + j;
        int temp = p3.getCoefficient(deg) + (this->degCoeff[i] * p.degCoeff[j]);
        //p3.degCoeff[i+j] += this->degCoeff[i]*p.degCoeff[j];
        p3.setCoefficient(deg, temp);
      }
    }
    return p3;
  }

  void print() {
    for (int i = 0; i < capacity; ++i) {
      if(degCoeff[i] == 0){
        continue;
      }
      cout << degCoeff[i] << "x" << i << " ";
    }
    cout << endl;
  }
};

  