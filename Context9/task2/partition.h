#pragma once

/**
 * partitions array a[0..n-1] into two subarrays, returning value k
 * the subarray a[0..k-1] must have all elements <= pivot
 * the subarray a[k..n-1] must have all elements >= pivot
 * @param a массив который нужно разделить
 * @param n длинна массива a 
 * @param pivot элемент по которому делим
 * @return k разделитель массива
 */
int partition (int *a , int n , int pivot );
