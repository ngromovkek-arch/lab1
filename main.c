#include <stdlib.h>
#include <stdio.h>
#include "calculator.h"


int main(int argc, char** argv)
{   
    if (argc < 6 || argc % 3 != 0)	    
    {
	    printf("Недостаточно аргументов\n");

	    return 1;
    }

    char** operations = argv + 1;
    unsigned kolvo_symbols = argc - 3;
    unsigned kolvo_operations = argc/3 - 1; 

    int* temp = (int*)malloc(kolvo_operations * sizeof(int));
    if (!temp)
    {
        printf("Не хватает памяти\n");
	exit(1);
    }
    int* results = temp;
    
    results = calc_results(results, operations, kolvo_symbols);    
    print_results(results, kolvo_operations);
    
    char* temp_result_str = (char*)malloc((kolvo_operations + 1) * sizeof(char));
    if (!temp_result_str)
    {
        printf("Не хватает памяти для дешифровки.\n");
	exit(1);
    }
    char* result_str = temp_result_str;
    result_str = decode_result_str(results, result_str, kolvo_operations, atoi(argv[argc - 1]));
    
    printf("Результирующая строка: %s\n",result_str);

    free(results);
    free(result_str);

    return 0;    
}
