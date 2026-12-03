#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void move_to_the_right_place(int &distance_travelled, int& actual_position, const char& character_destination){
    string infinit_path{"roygbv"};
    do {
        actual_position++;
        distance_travelled++;
        if(actual_position >= 6){
            actual_position = 0;
        }
    }while(infinit_path.at(actual_position)!=character_destination);
}

int main()
{
    char character_read{};
    int distance_travelled{0};
    int r{0},o{0},y{0},b{0},g{0},v{0};

    ifstream file("input.txt");

    if (!file) {
        cout << "Unable to open file";
        return 1;
    }

    while (file.get(character_read)) {
        switch (character_read) {
            case 'r':
                r++;
                break;
            case 'o':
                o++;
                break;
            case 'y':
                y++;
                break;
            case 'b':
                b++;
                break;
            case 'g':
                g++;
                break;            
            case 'v':
                v++;
                break;
            default:
                std::cout << "Invalid char entered.\n";
                exit(-1);
        }
    }
    int current_positions{0};
    distance_travelled = r*6;
    if(v-- > 0){
        move_to_the_right_place(distance_travelled, current_positions, 'v');
        distance_travelled = distance_travelled + v*6; 
    }
    if(b-- > 0){
        move_to_the_right_place(distance_travelled, current_positions, 'b');
        distance_travelled = distance_travelled + b*6; 
    }
    if(g-- > 0){
        move_to_the_right_place(distance_travelled, current_positions, 'g');
        distance_travelled = distance_travelled + g*6; 
    }
    if(y-- > 0){
        move_to_the_right_place(distance_travelled, current_positions, 'y');
        distance_travelled = distance_travelled + y*6; 
    }
    if(o-- > 0){
        move_to_the_right_place(distance_travelled, current_positions, 'o');
        distance_travelled = distance_travelled + o*6; 
    }
    

    cout << "Distance travelled " << distance_travelled <<endl;
}