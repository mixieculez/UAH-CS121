/*
 * File:       Country.cpp
 *
 * Homework:   UN Country Data
 * Author:     Michael Boyer
 * Course:     CS 121 @ UAH
 * Instructor: Dr. Kim Xu
 * Date:       31 Oct 2025
 */

#include "Country.h"
using namespace std;

// Static variables
int Country::countriesLoaded = 0;

// Constructors
Country::Country() {}

Country::Country(string name_, continents continent_, int area_, int popIn2022_, int popIn1970_)
{
    // Appending _ for each parameter; we haven't covered this-> yet.
    countriesLoaded++;
    name = name_;
    continent = continent_;
    area = area_;
    popIn2022 = popIn2022_;
    popIn1970 = popIn1970_;
}

int Country::getCountriesLoaded()
{
    return countriesLoaded;
}

string Country::getName()
{
    return name;
}

continents Country::getContinent()
{
    return continent;
}

int Country::getArea()
{
    return area;
}

int Country::getPopIn2022()
{
    return popIn2022;
}

int Country::getPopIn1970()
{
    return popIn1970;
}
