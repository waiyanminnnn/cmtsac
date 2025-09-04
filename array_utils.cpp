#include <iostream>

#include "array_utils.h"

void printIntArray(const int array[], size_t count)
{
     std::cout << "[ ";

    for (size_t i=0; i< count ; i++)
       std::cout << array[i] << ' ';
    
    std:: cout << "] \n";
}