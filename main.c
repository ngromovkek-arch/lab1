#include <stdlib.h>
#include <stdio.h>
#include "calculator.h"


int main(int argc, char** argv)
{    
    char** operations = argv + 1;
    unsigned kolvo_symbols = argc - 1;
    unsigned kolvo_operations = argc/3; 

    int* temp = (int*)malloc(kolvo_operations * sizeof(int));
    if (!temp)
    {
        printf("Не хватает памяти\n");
	exit(1);
    }
    int* results = temp;
    
    results = calc_results(results, operations, kolvo_symbols);    
    print_results(results, kolvo_operations);
    

    free(results);
    return 0;    
}
