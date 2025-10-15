#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "strutils.h"


 
void str_reverse(char *str) {
    if (str == NULL) return;
    
    int left = 0;
    int right = strlen(str) - 1;
   
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        
        left++;
        right--;
    }
}



 
char* str_trim(char *str) {
    if (str == NULL) return NULL;
    
   
    int start = 0;
    while (str[start] != '\0' && isspace(str[start])) {
        start++;
    }
    
    
    int end = strlen(str) - 1;
    while (end >= start && isspace(str[end])) {
        end--;
    }
    
    
    int index = 0;
    while (start <= end) {
        str[index++] = str[start++];
    }
    str[index] = '\0';
    
    return str;
}



 
int str_to_int(const char *str, int *result) {
    if (str == NULL || result == NULL) {
        return 0;
    }
    
    char *endptr;
    long value = strtol(str, &endptr, 10);
    
    
    if (endptr == str || *endptr != '\0') {
        return 0;  
    }
    
   
    if (value < INT_MIN || value > INT_MAX) {
        return 0;  
    }
    
    *result = (int)value;
    return 1; 
}