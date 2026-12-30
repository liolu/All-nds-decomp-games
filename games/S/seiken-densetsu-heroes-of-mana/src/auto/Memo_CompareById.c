#include "m2c.h"

s32 Memo_CompareById(s32 *rowA, s32 *rowB) {
    u32 idB;
    u32 idA;

    idA = GET_BITS(*rowA, 12, 9);
    if ((idA == 0) && (GET_BITS(*rowB, 12, 9) == 0)) {
        return 0;
    }
    if (idA == 0) {
        return 1;
    }
    idB = GET_BITS(*rowB, 12, 9);
    if (idB == 0) {
        return -1;
    }
    return idA - idB;
}
