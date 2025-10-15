#ifndef STRUTILS_H
#define STRUTILS_H

#include <string.h>


void str_reverse(char *str);

char* str_trim(char *str);


int str_to_int(const char *str, int *result);

#endif 