#include <iostream>
#include <fstream>
#include <cmath>
#include <vector>
#include <string>

using namespace std;

int main()
{
    char character_read{};
    int actual_position{0}, distance_travelled{0};
    string infinit_path{"roygbv"};

    ifstream file("input.txt");

    if (!file) {
        cout << "Unable to open file";
        return 1;
    }

    while (file.get(character_read)) {
        
        do {
            actual_position++;
            distance_travelled++;
            if(actual_position >= 6){
                actual_position = 0;
            }
        }while(infinit_path.at(actual_position)!=character_read);
        //cout << "Distance travelled so far " << distance_travelled <<endl;
    }

    cout << "Distance travelled " << distance_travelled <<endl;
}
