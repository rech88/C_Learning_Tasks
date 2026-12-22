#include "merge.h"

int merge(const int *a, int ak, const int *b, int bk, int *res)
{
    int total = ak + bk;

    // Переводим ak и bk из длин массивов в номера их последних элементов
    ak--;
    bk--;

    for (int i = 0; i < (total); i++)
    {
        if (ak >= 0 && (bk < 0 || a[ak] >= b[bk]))
        {
            res[ak + bk + 1] = a[ak];
            ak--;
        }
        else if (bk >= 0 && (ak < 0 || a[ak] < b[bk]))
        {
            res[ak + bk + 1] = b[bk];
            bk--;
        }
    }

    return total;
}
