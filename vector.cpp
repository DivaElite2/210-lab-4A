// COMSC-210 | Lab 4A | Lateefah Camacho
// VSC
#include<iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

//struct to store colors red, blue, green
struct Color {
  int r;
  int g;
  int b;
};

int main() {
// vector of type color
vector<Color>colors;

srand(time(0));
    //Generate a random number between 25 and 50
    int n = rand() % 26 + 25; // gives 0- 25 then + 25 for 25 -50
           cout << n << endl;

    //Loop runs n times with temporary struct
      for(int i = 0; i < n; i++) {
        Color temp;
        temp.r = rand() % 256;
        temp.g = rand() % 256;
        temp.b = rand() % 256;
       colors.push_back(temp);
    
}
cout << setw(10)<< "Color# "<< setw(12)<< "R value " << setw(12)<< "B value " << setw(12)<< "G value "<< endl;
cout << setw(10)<<"------" << setw(12)<<"------"<< setw(12)<<"------"<< setw(12)<<"------"<<endl;

for(int i = 0; i < colors.size(); i++) {
        cout << setw(10) << i+1 
             << setw(12) << colors[i].r 
             << setw(12) << colors[i].g 
             << setw(12) << colors[i].b 
             << endl;
    }

    return 0;
}


    
   