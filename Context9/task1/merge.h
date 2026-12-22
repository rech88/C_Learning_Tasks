#pragma once

/**
 * Сливает два отсортированных массива в общий отсоритированный массив
 * @param a указатель на первый массив
 * @param ak длинна первого массива (a)
 * @param b указатель на второй массив
 * @param bk длинна второго массива (b)
 * @param res итоговый массив (длины ak + bk) 
 */
int merge(const int *a, int ak, const int *b, int bk, int *res);
