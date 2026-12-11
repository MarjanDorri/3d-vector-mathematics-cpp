//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1 
// 
// Versuch 04: Einfuehrung Klasse
//
// Datei:  Vector.cpp
// Inhalt: Sourcedatei der Klasse Vector
//////////////////////////////////////////////////////////////////////////////

#include "Vector.h"

Vector::Vector(double inX, double inY, double inZ) : x(inX), y(inY), z(inZ) // in vector.h ,da wir im class Vector waren , brauchten wir nicht  vector:: zu schreiben
{

}

double Vector::length() const //vector muss immer vor dem FunktionsName kommen 
{
    return std::sqrt(x*x + y*y + z*z ); // wir müssen die Parametern nutzen , die im class Vector sind (nicht  inX und inY )
}
Vector Vector::subtract(const Vector& input) const //es gibt 2 Vectoren . einer ist die HauptVector , der andere ist in klammern ,den wir aus der Hauptvektor abziehen möchten (minus machen)
{
    double newX= x - input.x;
    double newY= y - input.y;
    double newZ= z - input.z;
    return Vector(newX,newY,newZ);
}
double Vector:: dotProduct(const Vector& input) const{
    double newX= x*(input.x);
    double newY=y*(input.y);
    double newZ=z*(input.z);
    return newX + newY + newZ;
}

double Vector:: angle(const Vector& input) const{                 //arrcos (a.b/|a|*|b| )
    double Skalarprodukt= dotProduct(input); // es versteht selber , dass wir wollen ,mit inputVektor (und die HauptVektor)skalarprodukt zu machen 
    double newLength1 = length();
    double newLength2 = input.length();
    double nenner = newLength1 * newLength2;
    double radiantAntwort = std::acos(Skalarprodukt/nenner);
    const double pi = std::acos(-1.0); 
    return radiantAntwort * (180/pi);

}
void Vector::rotateAroundZ(const double rad){
    double newX =(x*(std::cos(rad)) ) - (y*(sin(rad)));
    double newY = (x*(std::sin(rad))) + (y*(std::cos(rad)));
    double newZ = z;

    x= newX;
    y=newY;
    z=newZ;
}


Vector::~Vector()
{

}

/**
 * @brief Function printing the components of the vector 
 */
void Vector::print() const
{
    std::cout << "X-Komponente: " << x << std::endl;
    std::cout << "Y-Komponente: " << y << std::endl;
    std::cout << "Z-Komponente: " << z << std::endl << std::endl;
}