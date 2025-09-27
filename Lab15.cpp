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
    
    if (fin.good()) {
        while (getline(fin, t)) {
            if (!(fin >> y)) break;
            fin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (!getline(fin, w)) break;
            Movie tmp;
            tmp.setTitle(t);
            tmp.setYearReleased(y);
            tmp.setScreenWriter(w);
            movies.push_back(tmp);
        }
        fin.close();
    } else {
        cout << "Input file not found.\n";
        return 1;
    }

    // output vector
    for (const auto& m : movies) {
        m.print();
    }

    return 0;
}

