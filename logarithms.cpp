#include <iostream>
#include <cmath>
#include <cstdlib>
#ifdef __unix__
	#define OS_UNIX /* Define if the operating system is unix based (basically just Linux) */
	#include <unistd.h>
#endif

#ifdef _WIN32
	#define OS_WIN32 /* Define if the operating system is windows based */
	#include <windows.h>
#endif

int main() {
    /* Logarithm Tables */
    unsigned long log_table_ten[2048] = {};
    unsigned long log_table_two[2048] = {};
    unsigned long log_table_nat[2048] = {};

    /* Creation of the logarithm tables */
    for(int i = 0; i < 2048; i++)
        log_table_ten[i] = log10l(i);
    
    for(int i = 0; i < 2048; i++)
        log_table_two[i] = log2l(i);
    
    for(int i = 0; i < 2048; i++)
        log_table_nat[i] = log(i);
    
    long rows  = 0; /* The amount of rows wanted to be viewed of the logarithm table */
    long start = 0; /* The row started at for the logarithm table */

    char log_table_id[16] = {}; /* The string id of the log table */

    /* Get the input of the user */
    std::cout << "How many rows do you want to view, and what row do you want to start at: ";
    std::cin >> rows, start;

    std::cout << "What logarithm table do you want to view? (ln, ten, or two): ";
    std::cin >> log_table_id;

    for(int i = 0; i < (sizeof(log_table_id) - sizeof(log_table_id[0])); i++)
        log_table_id[i] = tolower(log_table_id[i]);


    if (log_table_id == "ln") {
        /* Natural logarithm table! */
        for(int i = start; i < (start + rows); i++) 
            std::cout << log_table_nat[i] << "\n";

    } else if (log_table_id == "ten") {
        /* Base ten logarithm table! */
        for (int i = start; i < (start + rows); i++)
            std::cout << log_table_ten[i] << "\n";

    } else if (log_table_id == "two") {
        /* base two logarithm table! */
        for (int i = start; i < (start + rows); i++)
            std::cout << log_table_two[i] << "\n";
    }
    /* If windows is defined */
    #ifdef OS_WIN32
        system("pause"); // Wait, for windows
    #endif 
    /* If unix is defined */
    #ifdef OS_UNIX 
        std::cin.get(); // Wait, for unix systems
    #endif 
    return 0;
}