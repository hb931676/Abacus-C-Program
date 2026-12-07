#include <iostream>
#include <conio.h>

typedef unsigned u_int16; // Regular Unsigned number
typedef unsigned long u_int32; // Larger Unsigned number
typedef unsigned long long u_int64; // VERY large Unsigned number

int main() {
    char line  = ' '; // The line the user wants to change
    char incordec = ' '; // The way the user wants to change the line
    u_int64 total  =   0; // The total of the 
    
    /* Using unsigned because it doesn't let things be negative! */ 
    u_int16 ones = 0; // The ones line 
    u_int16 tens = 0; // The tens line 
    u_int16 hund = 0; // The hundreds line
    u_int16 thou = 0; // The thousands line
    u_int32 mill = 0; // The millions line
    u_int64 bill = 0; // The billions line

    std::cout << "(O-ones, T-tens, H-hundreds, F-thousands, M-millions, B-billions, Q-quit): ";
    std::cin >> line;

    line = tolower(line);

    while (line != 'q') {
        std::cout << "Do you want to increment or decrement the value chosen (i, d): ";
        std::cin >>  incordec;

        incordec = tolower(incordec);

        switch(line) {
            case 'o':
                if (incordec == 'i')
                    ones++;
                else if (incordec == 'd' && ones > 0)
                    ones--;
                break;
            case 't':
                if (incordec == 'i')
                    tens++;
                else if (incordec == 'd' && tens > 0)
                    tens--;
                break;
            case 'h':
                if (incordec == 'i')
                    hund++;
                else if (incordec == 'd' && hund > 0)
                    hund--;
                break;
            case 'f':
                if (incordec == 'i')
                    thou++;
                else if (incordec == 'd' && thou > 0)
                    thou--;
                break;
            case 'm':
                if (incordec == 'i')
                    mill++;
                else if (incordec == 'd' && thou > 0)
                    mill--;
                break;
            case 'b':
                if (incordec == 'i')
                    bill++;
                else if (incordec == 'd' && thou > 0)
                    bill--;
                break;
            default:
        }
        std::cout << "(O-ones, T-tens, H-hundreds, F-thousands, M-millions, B-billions, Q-quit): ";
        std::cin >> line;
        total = ones + (tens * 10) + (hund * 100) + (thou * 1000) + (mill * 1000000 ) + (bill * 1000000000);
    }
    return 0;
}