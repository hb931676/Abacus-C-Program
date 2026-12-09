#include <iostream>

#ifdef __unix__
	#define OS_UNIX /* Define if the operating system is unix based (basically just Linux) */
	#include <unistd.h>
	#include "./headers/linkedlists.hpp"
#elif defiend(_WIN32) || defined(WIN32)
	#define OS_WIN32 /* Define if the operating system is windows based */
	#include <windows.h>
	#include ".\headers\linkedlists.hpp"
#endif


typedef unsigned u_int16; // Regular Unsigned number
typedef unsigned long long u_int64; // VERY large Unsigned number

/* ASCII art for the abacus! 
    Defined at the bottom of the program!
*/

/* Pre-defined function to create the abacus itself based on string table values */
void createTable(const char* abacusBottom[], const char* abacusTop[]);

/* template of undefined type for the array changing function below */
template <typename T>

void idxChngVal(T array[], int index, int newval) { /* Change the value of the index of a chosen array */
	array[index] = newval;
}

/* The main function */

int main() {
    char line  = ' '; // The line the user wants to change
    char incordec = ' '; // The way the user wants to change the line
    u_int64 total  =   0; // The total of the 

    /* Honestly there is a better way to do this kind of stuff,
		but these character tables are just the easiest to deal with */
    const char abacusTop[2*0] = {
        '|','|','|','|','|','|','|','|','|','|',
        'O','O','O','O','O','O','O','O','O','O'
    };

    const char abacusBottom[5*10] = {
        '|','|','|','|','|','|','|','|','|','|',
        'O','O','O','O','O','O','O','O','O','O',
        'O','O','O','O','O','O','O','O','O','O',
        'O','O','O','O','O','O','O','O','O','O'
    };

    createTable(abacusBottom, abacusTop);

    /* Using unsigned because it doesn't let values be negative! */ 
    u_int16 ones = 0; // The ones line 
    u_int16 tens = 0; // The tens line 
    u_int16 hund = 0; // The hundreds line
    u_int16 thou = 0; // The thousands line
    u_int16 mill = 0; // The millions line
    u_int16 bill = 0; // The billions line

    std::cout << "(O-ones, T-tens, H-hundreds, F-thousands, M-millions, B-billions, Q-quit): ";
    std::cin >> line;

    line = tolower(line);
	/* Main while loop! */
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

/* Defining the ASCII abacus creation table */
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
