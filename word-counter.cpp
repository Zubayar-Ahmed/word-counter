#include <iostream>
#include <string>
#include <sstream>

int main(){

    std::cout << "enter your line: ";

    std::string line;
    std::getline(std::cin, line);

    int words = 0;
    int characters = line.length();

    std::stringstream ss(line);
    std::string word;
    while (ss >> word){
        words++;
    }

    std::cout << "words: " << words << "\n";
    std::cout << "characters: " << characters << "\n";
}