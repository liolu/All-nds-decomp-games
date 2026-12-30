#include "m2c.h"

s32 Sally_CompareSkillRowsById(u32 *rowA, u32 *rowB) {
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
    return idA - idB;
}
