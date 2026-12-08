#include <iostream>
#ifndef LINKEDLISTS_HPP /* Add a linked list library for ease! */
#include ".\headers\linkedlists.hpp"
#endif
#include <conio.h>

typedef unsigned u_int16; // Regular Unsigned number
typedef unsigned long u_int32; // Larger Unsigned number
typedef unsigned long long u_int64; // VERY large Unsigned number

/* ASCII art for the abacus! 
    Defined at the bottom of the program!
*/
void createTable(const char* abacusBottomLines[6], const char* abacusTopLine, const char* abacusTopShifted);

int main() {
    char line  = ' '; // The line the user wants to change
    char incordec = ' '; // The way the user wants to change the line
    u_int64 total  =   0; // The total of the 

    const char* abacusBottomLines[6] = {};
    
    const char* abacusTopLine    = "  O  O  O  O  O  O  O  O  O  O  ";
    const char* abacusTopShifted = "  |  |  |  |  |  |  |  |  |  |  ";

    createTable(abacusBottomLines, abacusTopLine, abacusTopShifted);

    /* Using unsigned because it doesn't let things be negative! */ 
    u_int16 ones = 0; // The ones line 
    u_int16 tens = 0; // The tens line 
    u_int16 hund = 0; // The hundreds line
    u_int16 thou = 0; // The thousands line
    u_int16 mill = 0; // The millions line
    u_int16 bill = 0; // The billions line

    std::cout << "(O-ones, T-tens, H-hundreds, F-thousands, M-millions, B-billions, Q-quit): ";
    std::cin >> line;

    line = tolower(line);

    while (line != 'q') {
        std::cout << "Do you want to increment or decrement the value chosen (i, d): ";
        std::cin >>  incordec;

        incordec = tolower(incordec);

        switch(line) {
            case 'o':
                if (incordec == 'i' && ones < 5)
                    ones++;
                else if (incordec == 'd' && ones > 0)
                    ones--;
                break;
            case 't':
                if (incordec == 'i' && tens < 5)
                    tens++;
                else if (incordec == 'd' && tens > 0)
                    tens--;
                break;
            case 'h':
                if (incordec == 'i' && hund < 5)
                    hund++;
                else if (incordec == 'd' && hund > 0)
                    hund--;
                break;
            case 'f':
                if (incordec == 'i' && thou < 5)
                    thou++;
                else if (incordec == 'd' && thou > 0)
                    thou--;
                break;
            case 'm':
                if (incordec == 'i' && mill < 5)
                    mill++;
                else if (incordec == 'd' && mill > 0)
                    mill--;
                break;
            case 'b':
                if (incordec == 'i' && bill < 5)
                    bill++;
                else if (incordec == 'd' && bill > 0)
                    bill--;
                break;
            default:
                std::cout << "Invalid option, Please re-enter!\n";
        }
        std::cout << "\033[2J"
        createTable(abacusBottomLines, abacusTopLine, abacusTopShifted);
        std::cout << "(O-ones, T-tens, H-hundreds, F-thousands, M-millions, B-billions, Q-quit): ";
        std::cin >> line;
        total = ones + (tens * 10) + (hund * 100) + (thou * 1000) + (mill * 1000000) + (bill * 1000000000);
    }
    return 0;
}


void createTable(const char* abacusBottomLines[6], const char* abacusTopLine, const char* abacusTopShifted) {
    std::cout << " ________________________________\n";
    std::cout << "|" << abacusTopShifted << "|\n";
    std::cout << "|" << abacusTopLine << "|\n";
    std::cout << "|==|==|==|==|==|==|==|==|==|==|==|\n";
    std::cout << "|" << abacusBottomLines[1] << "|\n";
    std::cout << "|" << abacusBottomLines[2] << "|\n";
    std::cout << "|" << abacusBottomLines[3] << "|\n";
    std::cout << "|" << abacusBottomLines[4] << "|\n";
    std::cout << "|" << abacusBottomLines[5] << "|\n";
    std::cout << "|" << abacusBottomLines[6] << "|\n";
}
