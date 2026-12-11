#include <iostream>
#include <cmath>
#include <vector>

int main() {
    int rooted =   0; // The number being selected to be rooted
    int root   =   0; // EX) root\/rooted
    char yesno = ' '; // Yes or No to the saving the number question
    std::vector<long double> history = {};
    
    getnumber:

    std::cout << "Enter a number to be rooted: ";
    std::cin >> rooted;

    std::cout << "Enter a number to root the rooted: ";
    std::cin >> root;

    long double value = std::pow(rooted, 1.0/root);

    std::cout << "The value calculated was value!\nDo you want to save that value for later (y, n): ";
    std::cin >> yesno;

    yesno = std::tolower(yesno);

    if(yesno == 'y') {
        std::cout << "Saving value!\n";
        history.push_back(value);
        value = 0;
        goto getnumber;
    }else if (yesno == 'n') {
        std::cout << "Not saving value!\n";
        goto getnumber;
    }else {
        goto getnumber;
    }
    
    return 0;
}