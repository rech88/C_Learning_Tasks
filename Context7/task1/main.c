#include <stdio.h>
#include <stdlib.h>

/**
 * Структура описывает узел
 * @param key ключ
 * @param value значение (строка до 7 символов)
 * @param id номер в исходном файле
 */
typedef struct Node {
    int key;
    char value[7]; 
    int id;
} Node;

int cmp_node(const void* a, const void* b) {
    const Node *xa = (const Node*)a;
    const Node *xb = (const Node*)b;
    if (xa->key > xb->key) {
        return 1;
    }
    if (xb->key > xa->key) {
        return -1;
    }
    if (xa->id > xb->id) {
        return 1;
    }
    return -1;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int n;
    scanf("%d", &n);

    Node record[n];
    for (int i = 0; i < n; i++) {
        scanf("%d %s", &record[i].key, &record[i].value);
        record[i].id = i;
    }

    qsort(&record, 7, sizeof(Node), cmp_node);
    
    for (int i = 0; i < n; i++) {
        printf("%d %s\n", record[i].key, record[i].value);
    }
}