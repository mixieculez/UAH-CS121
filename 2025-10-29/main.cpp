/*
 * File:       main.cpp
 *
 * Homework:   UN Country Data
 * Author:     Michael Boyer
 * Course:     CS 121 @ UAH
 * Instructor: Dr. Kim Xu
 * Date:       31 Oct 2025
 */

#include "Country.h"
#include <fstream>
#include <iostream>

using namespace std;

// Main helpers
void loadCountries(ifstream &, Country[], int);
void writeCountries(Country[]);
void parseRow(string &, string[]);
void printAreaExtremes(Country[]);
Country findMaxPopGain(Country[], continents);

// Conversion helpers
continents strToCont(string &);
string contToStr(continents);

int main()
{
    // Create our array of Country objects to load data into
    Country countries[234];

    // Open file for input
    ifstream file;
    file.open("extra/world_population.csv");

    // Load countries from file
    loadCountries(file, countries, 234);

    // Print the two countries with smallest and greatest area
    printAreaExtremes(countries);
    cout << endl;

    // Find African country with greatest population gain from 1970 to 2022
    Country greatestPopGain = findMaxPopGain(countries, AFRICA);
    int p1970 = greatestPopGain.getPopIn1970();
    int p2022 = greatestPopGain.getPopIn2022();
    float netGain = (static_cast<float>(p2022 - p1970) / static_cast<float>(p1970)) * 100.0;

    // Print it out
    cout << "African country with greatest population gain, 1970-2022: "
         << greatestPopGain.getName() << "." << endl;
    cout << fixed << setprecision(1) << "Net gain (%): +" << netGain << "%" << endl;
    cout << "   -> 1970: " << p1970 << endl;
    cout << "   -> 2022: " << p2022 << endl;

    // Write countries onto new file "countries.txt" in the given format
    writeCountries(countries);

    return 0;
}

void printAreaExtremes(Country countries[])
{
    // Initialize smallest and largest countries
    Country smallest = countries[0];
    Country largest = countries[0];

    // For each country in the array...
    for (int i = 0; i < Country::getCountriesLoaded(); i++) {

        // ..if it is smaller than our smallest, make it the new smallest
        if (countries[i].getArea() < smallest.getArea())
            smallest = countries[i];

        // ..if it is larger than our largest, make it the new largest
        if (countries[i].getArea() > largest.getArea())
            largest = countries[i];
    }

    // Print that out
    cout << "Smallest country by area: " << smallest.getName() << endl;
    cout << "   -> " << smallest.getArea() << " km²" << endl;
    cout << "Largest country by area: " << largest.getName() << endl;
    cout << "   -> " << largest.getArea() << " km²" << endl;
}

void writeCountries(Country countries[])
{
    // Open the file for output
    ofstream file;
    file.open("countries.txt");

    // Write details of each country
    for (int i = 0; i < Country::getCountriesLoaded(); i++) {
        file << "Country: " << countries[i].getName() << endl;
        file << "    Continent: " << contToStr(countries[i].getContinent()) << endl;
        file << "    Area: " << countries[i].getArea() << " km²" << endl;
        file << "    Population 1970: " << countries[i].getPopIn1970() << endl;
        file << "    Population 2022: " << countries[i].getPopIn2022() << endl;
    }

    // Close the file
    file.close();
}

void loadCountries(ifstream &file, Country countries[], int arrLen)
{
    // Initialize variables for cursor (current line), and fields array
    string line;
    string fields[5];

    // Get the header and do nothing (discard)
    getline(file, line);

    // For each line in the file, parse into separate substrings and put them into fields array,
    // then create a new Country instance for each element in the countries array with the params
    // filled out with the fields
    for (int i = 0; i < arrLen; i++) {
        getline(file, line);
        parseRow(line, fields);
        countries[i] = Country(fields[0], strToCont(fields[1]), stoi(fields[4]), stoi(fields[2]),
                               stoi(fields[3]));
    }
}

void parseRow(string &line, string fields[])
{
    // Split the line into five strings at the commas
    int start = 0;
    int end;

    // For each character in the line...
    for (int i = 0; i < 5; i++) {
        // Find the next comma or end of line
        int end = line.find(',', start);

        // If no comma is found, set end to the length of the line
        // .find() returns "npos" if there's not another comma, which becomes -1 assigned to an int
        if (end == -1)
            end = line.length();

        // Create a substring from our starting point with our length and assign it to the current
        // element in fields
        fields[i] = line.substr(start, end - start);

        // New start is the character after the comma we stopped at
        start = end + 1;
    }
}

continents strToCont(string &continent)
{
    if (continent == "Asia")
        return ASIA;
    else if (continent == "Africa")
        return AFRICA;
    else if (continent == "North America")
        return N_AMERICA;
    else if (continent == "South America")
        return S_AMERICA;
    else if (continent == "Europe")
        return EUROPE;
    else if (continent == "Oceania")
        return OCEANIA;
    else
        return UNKNOWN;
}

string contToStr(continents continent)
{
    if (continent == ASIA)
        return "Asia";
    else if (continent == AFRICA)
        return "Africa";
    else if (continent == N_AMERICA)
        return "North America";
    else if (continent == S_AMERICA)
        return "South America";
    else if (continent == EUROPE)
        return "Europe";
    else if (continent == OCEANIA)
        return "Oceania";
    else
        return "Unknown";
}

Country findMaxPopGain(Country countries[], continents continent)
{
    bool found = false;
    Country best;

    for (int i = 0; i < Country::getCountriesLoaded(); i++) {
        // If it isn't a country from the continent we're looking at, skip
        if (countries[i].getContinent() != continent)
            continue;

        // If this is our first country from that continent, it's our best pick for now
        if (!found) {
            best = countries[i];
            found = true;
        }

        // If we already have a pick, but find another country with a higher pop gain, update
        // best
        else if ((countries[i].getPopIn2022() - countries[i].getPopIn1970()) >
                 (best.getPopIn2022() - best.getPopIn1970()))
            best = countries[i];
    }

    // Return best, otherwise an empty Country (not likely, but just in case)
    return found ? best : Country();
}
