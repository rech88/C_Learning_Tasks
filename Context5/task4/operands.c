#include "operands.h"

#define MODULO 1000000007 

void put_op(Operands *ops, int operand) {
    ops->ops[++ops->head] = operand;
}

void make_operation(Operands *ops, char operation) {
    if (operation == '+') {
        (ops->ops[--ops->head] = ops->ops[ops->head] + ops->ops[ops->head-1]) % MODULO;
    }
    else if (operation == '-') {
        (ops->ops[--ops->head] = ops->ops[ops->head-1] - ops->ops[ops->head]) % MODULO;
    }
    else if (operation == '*' ) {
        (ops->ops[--ops->head] = ops->ops[ops->head] * ops->ops[ops->head-1]) % MODULO;
    }
}