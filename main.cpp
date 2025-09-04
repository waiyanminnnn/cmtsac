#include <cstddef>

#include "array_utils.h"

int main (int argc, char const *argv[])
{
    int a[] {1,2,3,4,5};
    size_t count{5};

    printIntArray(a, count);

    return 0;
}