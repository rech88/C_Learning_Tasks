#pragma once


/**
 * @param maxCl последний ближайший элемент
 * @param cl расстояние от искомого до ближайшего имеющегося
 */
typedef struct Result{
    int maxCl; 
    int cl;
} Result;

/**
 * Ищет ближайшее по значению число к искомому
 * @param arr массив в котором мы ищем ближайшие
 * @param len длинна массива
 * @param x число ближайшие к которому мы ищем
 * @param res структура, где мы сохраняем резулбтат
 */
void find_max_closest(int* arr, int len, int x, Result* res);