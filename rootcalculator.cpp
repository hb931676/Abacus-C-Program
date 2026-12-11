#include <iostream>
#include <cmath>
#include <vector>

#ifdef __unix__
	#define OS_UNIX /* Define if the operating system is unix based (basically just Linux) */
#endif

#ifdef _WIN32
	#define OS_WIN32 /* Define if the operating system is windows based */
#endif

int main() {
    int rooted        =   0; // The number being selected to be rooted
    int root          =   0; // EX) root\/rooted
    char yesno        = ' '; // Yes or No to the saving the number question
    long double value =   0; // The value being presented from the root
    std::vector<long double> history = {}; // The history of roots

    std::cout << "Enter a number to be rooted (-1 to quit): ";
    std::cin >> rooted;

    std::cout << "Enter a number to root the rooted (-1 to quit): ";
    std::cin >> root;

    do {
        value = std::pow(rooted, 1.0/root);

        std::cout << "The value calculated was value!\nDo you want to save that value for later\n(y for yes, n for no, q to quit): ";
        std::cin >> yesno;

        yesno = std::tolower(yesno);

        if(yesno == 'y') {
            std::cout << "Saving value!\n";
            history.push_back(value);
            value = 0;
        }else if (yesno == 'n') {
            std::cout << "Not saving value!\n";
        }else if (yesno == 'q') {
            std::cout << "Quitting the program!\n";
            break;
        }

        std::cout << "Enter a number to be rooted (-1 to quit): ";
        std::cin >> rooted;

        std::cout << "Enter a number to root the rooted (-1 to quit): ";
        std::cin >> root;

    } while(rooted > 0 || root > 0 || yesno != 'q');

    #ifdef OS_WIN32
        system("pause");
    #endif

    #ifdef OS_UNIX 
        std::cin.get();
    #endif 

    return 0;
}
