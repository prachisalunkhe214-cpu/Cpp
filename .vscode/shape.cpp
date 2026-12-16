#include <iostream>
using namespace std;
class Shape 
{
    public:
    virtual void area() {
        cout<<"area of shape"<<endl;
    }

};
class Circle :public Shape
{
    public:
    float r;
    public:
    Circle(float radius){
        r=radius;
    }
    void area()override {
        cout<<"Area of circle "<<3.14*r*r<< endl;
       

    }
};
    class Triangle:public Shape{
        public:
        float h,b;
        public:
        Triangle(float heigth,float base)
        {
            h=heigth;
            b=base;
            
        }
        void area()override{
            cout << "area of triangle is "<< 0.5*h*b<<endl;


        }
    };
    class Rectangle:public Shape
    {
        public:
        float l,b;
        public:
        Rectangle(float length,float breath)
        {
            l=length;
            b=breath;
        }
        void area()override{
            cout<<"area of rectangle"<<l*b<<endl;
        }

    };
    int main(){
        Circle c(5);
    Rectangle r(4, 6);
    Triangle t( 8 , 3);
    c.area();
    r.area();
    t.area();

        
    }

