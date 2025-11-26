#pragma once

int* calc_results(int* results, char** operations, unsigned kolvo_symbols);
void print_results(int* results, unsigned kolvo_operations);
char* decode_result_str(int* results, char* result_str, unsigned kolvo_operations, int k);
