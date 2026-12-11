//
// Praktikum Informatik 1 
// 
// Versuch 04: Einfuehrung Klasse
//
// Datei:  Vector.h
// Inhalt: Headerdatei der Klasse Vector
//

#ifndef VECTOR_H
#define VECTOR_H

#include <iostream>
#include <cmath>
#include <iomanip>
/**
 * @brief Repraesentiert einen dreidimensionalen Vektor.
 */
class Vector
{
   public:
   /**
 * @brief Erstellt einen dreidimensionalen Vektor.
 *
 * @param x Die x-Koordinate.
 * @param y Die y-Koordinate.
 * @param z Die z-Koordinate.
 */
    Vector(double x, double y, double z); //Constructor
    ~Vector(); //Destructor

    void print() const; // Die Funktion veraendert die Koordinaten nicht.
/**
 * @brief Subtrahiert einen Vektor von diesem Vektor.
 *
 * @param input Der Vektor, der subtrahiert wird.
 * @return Der Ergebnisvektor.
 */
    Vector subtract(const Vector& input) const;

    /**
 * @brief Berechnet die Laenge des Vektors.
 *
 * @return Die Laenge des Vektors.
 */
    double length() const;

/**
 * @brief Berechnet das Skalarprodukt zweier Vektoren.
 *
 * @param input Der zweite Vektor.
 * @return Das Skalarprodukt der beiden Vektoren.
 */
    double dotProduct(const Vector& input) const;

/**
 * @brief Berechnet den Winkel zwischen zwei Vektoren in Grad.
 *
 * @param input Der zweite Vektor.
 * @return Der Winkel zwischen den Vektoren in Grad.
 */
    double angle(const Vector& input) const;

/**
 * @brief Dreht den Vektor um die z-Achse.
 *
 * @param rad Der Drehwinkel im Bogenmass (Radiant).
 */    
    void rotateAroundZ(const double rad);
    
   private:
    double x;
    double y;
    double z;

};

#endif // Ende von ifndef
