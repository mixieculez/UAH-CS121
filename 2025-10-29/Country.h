/*
 * File:       Country.h
 *
 * Homework:   UN Country Data
 * Author:     Michael Boyer
 * Course:     CS 121 @ UAH
 * Instructor: Dr. Kim Xu
 * Date:       31 Oct 2025
 */

#include <string>
using namespace std;

enum continents
{
    ASIA,
    AFRICA,
    OCEANIA,
    EUROPE,
    N_AMERICA,
    S_AMERICA,
    UNKNOWN
};

class Country {
  private:
    static int countriesLoaded;
    string name;
    continents continent;
    int area;
    int popIn2022;
    int popIn1970;

  public:
    // Constructors
    Country();
    Country(string, continents, int, int, int);

    static int getCountriesLoaded();
    string getName();
    continents getContinent();
    int getArea();
    int getPopIn2022();
    int getPopIn1970();
};
