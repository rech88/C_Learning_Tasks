#include <stdio.h>
#include <assert.h>

#include "operands.h"

int main () {
    int ops[3] =  {10, 3};
    Operands opers = {ops, 1};
    put_op(&opers, 4);
    assert(opers.head == 2);
    assert(opers.ops[opers.head] == 4);
    make_operation(&opers, '+');
    assert(opers.ops[opers.head] == 7);
    make_operation(&opers, ('-'));
    assert(opers.ops[opers.head] == 3);

    printf("All tests complete!");
}
