//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1 MMXXVI
// Versuch 04: Einfuehrung Klasse
//
// Datei:  main.cpp
// Inhalt: Hauptprogramm
//////////////////////////////////////////////////////////////////////////////

#include "Vector.h"
#include <cmath>
#include <iomanip>

int main()
{
    
    Vector vector1(1, 0, 0);
    Vector vector2(0, 1, 0);

    vector1.print();
    vector2.print();

    std::cout<<"Die Laenge von Vector 1 ist: "<< vector1.length() << std::endl; // what I wrote for length
    std::cout<<"Die Laenge von Vector 2 ist: "<< vector2.length()<<std::endl;   //what I wrote for length

    Vector resultSubtract = vector1.subtract(vector2); // what I wrote for subtraction 
    resultSubtract.print();                            // what I wrote for subtraction 

    std::cout<<"Dot Product :" << vector1.dotProduct(vector2)<<std::endl; //what I wrote for Dot Product 

    std::cout<<"Angle : " << vector1.angle(vector2) <<std::endl; //what I wrote for Angle
    const double pi = std::acos(-1.0) ;     // what I wrote for rotation test
    vector1.rotateAroundZ(pi/2);           // what I wrote for rotaion test
    vector1.print();                       // what I wrote for rotaion test



    //Horizont Aufgabe 
    double r = 1.70 + 555.7; // meter
    r = r/1000 ; //kilometer
    const double R = 6371;
    // Wenn zwei Vektoren senkrecht aufeinander stehen, ist ihr Skalarprodukt gleich 0.
    //Der Radius eines Kreises steht im Berührpunkt senkrecht auf der Tangente.

    const Vector Original(0,R,0);           //OM (Am Annfang liegende Vector) 
Vector earthRadius(0, R, 0);      // Am Anfang OM, am Ende OH
const Vector viewpoint(0,r+R, 0);      //OP
Vector lineOfSight = viewpoint.subtract(earthRadius); //PM
const double rotationStep = 0.000000001;
int counter = 0; // Anzahl der Schritte

while(lineOfSight.dotProduct(earthRadius) > 0 ){// da es double ist , gibt es die Möglichkeit , dass dotProduct niemals 0 wird >> wir können nicht !=0 schreiben
    earthRadius.rotateAroundZ(rotationStep);
    lineOfSight = viewpoint.subtract(earthRadius); // Am Anfang ist dieser Vektor PM.
                                                   //Nach jeder Drehung zeigt der Vektor vom neuen Punkt auf der Erdoberflaeche zum Auge P.
                                                   // Am Ende ist er der Sichtvektor PH.
    counter ++;
}
const double distance = lineOfSight.length();
const double beta = Original.angle(earthRadius); // OM.angle(OH)


std::cout << std::fixed << std::setprecision(4); // Alle nachfolgenden float- und double-Werte werden mit vier Nachkommastellen ausgegeben.
std :: cout << "Sie koennen " <<distance <<" km weit sehen." <<std:: endl;
std::cout << "Sie sind " << r * 1000 << " Meter hoch." << std::endl;
std::cout << "Der Winkel betraegt " << beta << " Grad." << std::endl;
std::cout << "Anzahl Schritte: "<< counter << std::endl;


    return 0;

}
/*
                         P (Auge)
                         *
                         |\
                         | \
                         |  \  Sichtlinie
                       M |   \
                .--------|----* H (Horizont)
             .-'         |   /  '-.
           .'            |  /      '.
          /              | /         \
         |               |/           |
         |               O            |
         |        Erdmittelpunkt      |
          \                          /
           '.                      .'
             '-.                .-'
                '--------------'

    O = Erdmittelpunkt
    P = Auge des Beobachters
    H = Horizontpunkt

    OP = R + h
    OH = R
    PH = Entfernung zum Horizont

    OH steht senkrecht auf PH.
    Winkel bei H = 90 Grad.
*/
