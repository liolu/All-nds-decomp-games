#include "m2c.h"

extern M2C_UNK data_ov117_020efec4;

s32 Memo_CompareByCharacterOrder(s32 *rowA, s32 *rowB) {
    u32 idB;
    u32 idA;

    idA = GET_BITS(*rowA, 3, 9);
    if ((idA == 0) && (GET_BITS(*rowB, 3, 9) == 0)) {
        return 0;
    }
    if (idA == 0) {
        return 1;
    }
    idB = GET_BITS(*rowB, 3, 9);
    if (idB == 0) {
        return -1;
    }
    return *(s32 *) ((u8 *) &data_ov117_020efec4 + (idA * 4)) - *(s32 *) ((u8 *) &data_ov117_020efec4 + (idB * 4));
}
