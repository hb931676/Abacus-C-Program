#include <iostream>
/* A linked list library for easy use! */
#include ".\headers\linkedlists.hpp"

typedef unsigned u_int16; // Regular Unsigned number
typedef unsigned long long u_int64; // VERY large Unsigned number

/* ASCII art for the abacus! 
    Defined at the bottom of the program!
*/
void createTable(const char* abacusBottom[], const char* abacusTop[]);

int main() {
    char line  = ' '; // The line the user wants to change
    char incordec = ' '; // The way the user wants to change the line
    u_int64 total  =   0; // The total of the 

    
    const char* abacusTop[2*33] = {
        "  |  |  |  |  |  |  |  |  |  |  ",
        "  O  O  O  O  O  O  O  O  O  O  "
    };

    const char* abacusBottom[5*33] = {
        "  O  O  O  O  O  O  O  O  O  O  ",
        "  O  O  O  O  O  O  O  O  O  O  ",
        "  O  O  O  O  O  O  O  O  O  O  ",
        "__O__O__O__O__O__O__O__O__O__O__"
    };

    createTable(abacusBottom, abacusTop);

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
                if (incordec == 'i' && ones < 9)
                    ones++;
                else if (incordec == 'd' && ones > 0)
                    ones--;
                break;
            case 't':
                if (incordec == 'i' && tens < 9)
                    tens++;
                else if (incordec == 'd' && tens > 0)
                    tens--;
                break;
            case 'h':
                if (incordec == 'i' && hund < 9)
                    hund++;
                else if (incordec == 'd' && hund > 0)
                    hund--;
                break;
            case 'f':
                if (incordec == 'i' && thou < 9)
                    thou++;
                else if (incordec == 'd' && thou > 0)
                    thou--;
                break;
            case 'm':
                if (incordec == 'i' && mill < 9)
                    mill++;
                else if (incordec == 'd' && mill > 0)
                    mill--;
                break;
            case 'b':
                if (incordec == 'i' && bill < 9)
                    bill++;
                else if (incordec == 'd' && bill > 0)
                    bill--;
                break;
            default:
                std::cout << "Invalid option, Please re-enter!\n";
        }
        createTable(abacusBottom, abacusTop);
        std::cout << "(O-ones, T-tens, H-hundreds, F-thousands, M-millions, B-billions, Q-quit): ";
        std::cin >> line;
        total = ones + (tens * 10) + (hund * 100) + (thou * 1000) + (mill * 1000000) + (bill * 1000000000);
    }
    return 0;
}


void createTable(const char* abacusBottom[], const char* abacusTop[]) {
    std::cout << " ________________________________\n";
    std::cout << "|" << abacusTop[0]           << "|\n";
    std::cout << "|" << abacusTop[1]           << "|\n";
    std::cout << "|==|==|==|==|==|==|==|==|==|==|==|\n";
    std::cout << "|  |  |  |  |  |  |  |  |  |  |  |\n";
    std::cout << "|" << abacusBottom[0]        << "|\n";
    std::cout << "|" << abacusBottom[1]        << "|\n";
    std::cout << "|" << abacusBottom[2]        << "|\n";
    std::cout << "|" << abacusBottom[3]        << "|\n";
}
