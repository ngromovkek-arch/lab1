#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "calculator.h"


int* calc_results(int* results, char** operations, unsigned kolvo_symbols)
{
	int result;
	unsigned len = 0;

    	for (unsigned i = 0; i < kolvo_symbols; i += 3)
        {
            char op = *operations[i + 1];
            switch (op)
    	{
	    case '+':
    	        result = atoi(operations[i]) + atoi(operations[i + 2]);
		break;
	    case '-':
	        result = atoi(operations[i]) - atoi(operations[i + 2]);
		break;
	    case '*':
	        result = atoi(operations[i]) * atoi(operations[i + 2]);
		break;
	    case '%':
	        result = atoi(operations[i]) % atoi(operations[i + 2]);
		break;
	}

        results[len] = result;
        ++len;    
    }

    return results;
}


void print_results(int* results, unsigned kolvo_operations)
{
	    for (unsigned i = 0; i < kolvo_operations; ++i)	    
	    {
	        printf("Ответ №%u: %d\n", i + 1, results[i]);
	    }
}


char* decode_result_str(int* results, char* result_str, unsigned kolvo_operations, int k)
{
   for (unsigned i = 0; i <= kolvo_operations; ++i)
   {
       if (i == kolvo_operations)
           result_str[i] = '\0';

       else
	   result_str[i] = results[i] - k;
   }

   return result_str;
}
