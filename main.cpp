#include <iostream>
using namespace std ;
class rectangle {
private:
float width ;
float length ;

public:
void setdimensions(float w,float l)
{width = w ; length=l;}

float getArea()
{return width*length;}
float getPerimeter()
{return 2*(width + length) ;}
};
int main (){
float x,y ;
cout<< "Enter the width : " ;
cin >> x ;
cout<< "Enter the length : " ;
cin >> y ;
rectangle mo ;
mo.setdimensions(x,y);
{cout << "Area = "<<mo.getArea()<<endl ;
cout <<"Perimeter = " <<mo.getPerimeter()<<endl;}
return 0 ;
}
