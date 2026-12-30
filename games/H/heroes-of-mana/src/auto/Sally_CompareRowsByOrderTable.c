#include "m2c.h"

extern M2C_UNK data_ov112_020ec478;

s32 Sally_CompareRowsByOrderTable(u32 *rowA, u32 *rowB) {
    u32 idB;
    u32 idA;

    idA = *rowA >> 0x10;
    if ((idA == 0) && (((u32) *rowB >> 0x10) == 0)) {
        return 0;
    }
    if (idA == 0) {
        return 1;
    }
    idB = *rowB >> 0x10;
    if (idB == 0) {
        return -1;
    }
    return *(s32 *) ((u8 *) &data_ov112_020ec478 + (idA * 4)) - *(s32 *) ((u8 *) &data_ov112_020ec478 + (idB * 4));
}
