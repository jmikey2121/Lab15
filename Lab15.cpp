// COMSC-210 | Lab 15 | Justin Mikesell
// IDE used: Visual Studio Code 

#include <iostream>
#include <iomanip>
#include <vector>
#include <fstream>
#include <limits>
using namespace std;

class Movie {
    private:
    string title;
    int yearReleased;
    string screenWriter;

    public:
    // getters & setters
    string getTitle() const                 { return title; }          
    void setTitle(const string& t)          { title = t; }
    int getYearReleased() const             { return yearReleased; }   
    void setYearReleased(int y)             { yearReleased = y; }
    string getScreenWriter() const          { return screenWriter; }   
    void setScreenWriter(const string& w)   { screenWriter = w; }

    // output
    void print() const {  
        cout << "Movie: " << screenWriter << "\n"
             << "    Year released: " << yearReleased << "\n"
             << "    Screenwriter: " << title << "\n\n";
    }
};

int main() {
    // declarations
    vector<Movie> movies;
    ifstream fin("input.txt");
    string t;  // title
    int y;     // year
    string w;  // screenwriter

