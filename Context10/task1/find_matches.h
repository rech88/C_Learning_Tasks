#pragma once

/**
 * @param q количество отличий 
 * @param matches указатель на массив с отличиями
 */
typedef struct Result{
    int q;
    int* matches; 
} Result;

/**
 * Ищет числа которые содержатся в массиве a и не содержатся в массиве b.
 * В функции выделяется память для массива matches возвращаемого в структуре res.
 * 
 * @param a первый массив
 * @param len_a длинна массива a
 * @param b второй массив
 * @param len_b длинна массива b
 * @param res структура Result с результатом
 */
void find_matches(int* a, int len_a, int* b, int len_b, Result* res);
