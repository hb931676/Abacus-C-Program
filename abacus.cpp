#include <iostream>
#include <cstdlib>
#ifdef __unix__
	#define OS_UNIX /* Define if the operating system is unix based (basically just Linux) */
	#include <unistd.h>
#endif

#ifdef _WIN32
	#define OS_WIN32 /* Define if the operating system is windows based */
	#include <windows.h>
#endif

typedef unsigned u_int16; // Regular Unsigned number
typedef unsigned long long u_int64; // VERY large Unsigned number

/* ASCII art for the abacus! 
    Defined at the bottom of the program!
*/

void createTable();

/* The main function */

int main() {
    char line  = ' '; // The line the user wants to change
    char incordec = ' '; // The way the user wants to change the line
    u_int64 total  =   0; // The total of the 

    createTable();

    /* Using unsigned because it doesn't let values be negative! */ 
    u_int16 ones = 0; // The ones line 
    u_int16 tens = 0; // The tens line 
    u_int16 hund = 0; // The hundreds line
    u_int16 thou = 0; // The thousands line
    u_int16 mill = 0; // The millions line
    u_int16 bill = 0; // The billions line

    std::cout << "(O-ones, T-tens, H-hundreds, F-thousands, X-Ten thousands, V-Hundred thousands, M-millions, B-billions, Q-quit)\n--> ";
    std::cin >> line;

    line = tolower(line);
	/* Main while loop! */
    while (line != 'q') {
        std::cout << "Do you want to increment or decrement the value chosen (i, d): ";
        std::cin >>  incordec;

        incordec = tolower(incordec);

        switch(line) {
            case 'o':
                if (incordec == 'i') {
                    ones++;
                } else if (incordec == 'd' && ones > 0) {
                    ones--;
                }

                if (ones > 9) {
                    ones = 0;
                    tens++;
                }

                break;
            case 't':
                if (incordec == 'i')
                    tens++;
                else if (incordec == 'd' && tens > 0)
                    tens--;
                break;
                
                if (ones > 9) {
                    tens = 0;
                    hund++;
                }

            case 'h':
                if (incordec == 'i')
                    hund++;
                else if (incordec == 'd' && hund > 0)
                    hund--;
                break;

                if (ones > 9) {
                    hund = 0;
                    thou++;
                }

                case 'f':
                if (incordec == 'i')
                    thou++;
                else if (incordec == 'd' && thou > 0)
                    thou--;
                break;

                if (ones > 9) {
                    thou = 0;
                    mill++;
                }

            case 'm':
                if (incordec == 'i')
                    mill++;
                else if (incordec == 'd' && mill > 0)
                    mill--;
                break;

                if (mill > 9) {
                    mill = 0;
                    bill++;
                }

            case 'b':
                if (incordec == 'i' < 9)
                    bill++;
                else if (incordec == 'd' && bill > 0)
                    bill--;
                break;

            default:
                std::cout << "Invalid option, Please re-enter!\n";
        }
        std::cout << "\033[2J";
        createTable();
        std::cout << "(O-ones, T-tens, H-hundreds, F-thousands, X-Ten thousands, V-Hundred thousands, M-millions, B-billions, Q-quit)\n--> ";
        std::cin >> line;
        total = ones + (tens * 10) + (hund * 100) + (thou * 1000) + (mill * 1000000) + (bill * 1000000000);
    }
    system("pause");
    return 0;
}

void createTable() {
    std::cout << " ______________________\n";
    std::cout << "|  |  |  |  |  |  |  |  |\n";
    std::cout << "|  O  O  O  O  O  O  O  |\n";
    std::cout << "|==|==|==|==|==|==|==|==|\n";
    std::cout << "|  |  |  |  |  |  |  |  |\n";
    std::cout << "|  O  O  O  O  O  O  O  |\n";
    std::cout << "|  O  O  O  O  O  O  O  |\n";
    std::cout << "|  O  O  O  O  O  O  O  |\n";
    std::cout << "|__O__O__O__O__O__O__O__|\n";
}