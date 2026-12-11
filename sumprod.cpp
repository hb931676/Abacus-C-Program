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

/* Summation function 
    __5__
   |
    >     n
   |_____
    n = 1

*/

double summation(int k, int n) {
    double sum = 0.0;
    for(int i = n; i < k; i++)
        sum += i;
    return sum;
}

/* Product function

    _5_
   |   |
   |   | n
   |   |
   n = 1

*/

double product(int k, int n) {
    double prod = 1.0;
    for (int i = n; i < k; i++)
        prod *= i;
    return prod;
}

/* Diverging or Converging function */

bool divVSconv(const char* mystring) {

}

int main() {
    // Infinity Constant (not really infinity)
    const unsigned long long INF = 18446744073709551615;

    // Non-Constant variables

    char choice = ' ';
    int count   =   0; /* The 'k' value in the summation and product functions. */ 
    int start   =   0; /* The 'n' value in the summation and product functions. */
    std::cout << "What do you want to do first? (Q-quit, S-sum, P-prod)\n--> ";
    std::cin >> choice;

    choice = tolower(choice);

    do {
        switch (choice) {
            case 's':
                std::cout << "Please enter the total counter and the n value! (k, n): ";
                std::cin >> count >> start;
                std::cout << summation(count, start) << '\n';
                break;
            case 'p':
                std::cout << "Please enter the total counter and the n value! (k, n): ";
                std::cin >> count >> start;
                std::cout << product(count, start) << '\n';
                break;
            default:
                std::cout << "Invalid option!\nPlease re-enter: ";
                std::cin >> choice ;
                choice = tolower(choice);
        }
        /* Get new input */
        std::cout << "What do you want to do first? (Q-quit, S-sum, P-prod, D-\"Is it Diverging or is it Converging?\")\n--> ";
        std::cin >> choice;
        choice = tolower(choice);
    } while(choice != 'q');

    return 0;
}