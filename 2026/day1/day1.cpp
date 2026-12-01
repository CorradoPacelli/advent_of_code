#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <algorithm>
#include <vector>

using namespace std;

int main()
{
    map<int, int> ids_with_occurrences;
    string line{};
    ifstream file("input.txt");

    if (!file) {
        cout << "Unable to open file";
        return 1;
    }

    while (getline(file, line)) {
        int value_from_line{stoi(line)};
        ids_with_occurrences[value_from_line]++;
        //cout << line << endl;
    }


    std::vector<std::pair<int, int>> vec(ids_with_occurrences.begin(), ids_with_occurrences.end());
    std::sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
        if (a.second == b.second){
            return a.first > b.first;
        }
        return a.second > b.second;
    });

    /*
    for (const auto& item : ids_with_occurrences) {
        cout << item.first << endl;
        cout << item.second << endl;
    }


    for (const auto& [key, val] : vec) {
        std::cout << key << ": " << val << '\n';
    }
    */

    int result{1};
    cout << "------------ Top 3 ------------" << endl;
    for (int i = 0; i < 3; i++) {
        std::cout << vec[i].first << ": " << vec[i].second << '\n';
        result *= vec[i].first;
    }
    cout << "The top 3 mult is: " << result << endl;
}
