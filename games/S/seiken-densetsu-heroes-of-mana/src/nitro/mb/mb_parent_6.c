#include "m2c.h"

s32 MBi_CommChangeParentStateCallbackOnly(s32, s32, s16 *);

u32 MBi_calc_nextsendblock(u32 a, u32 b) {
    u32 result;

    result = b;
    if (result <= a) {
        result = a;
    }
    return result;
}

s32 IsChildAidValid(u32 a) {
    if ((a >= 1U) && (a <= 0xFU)) {
        return 1;
    }
    return 0;
}

void MBi_CommCallParentError(s32 a, s16 b) {
    s16 errcodeCopy;

    errcodeCopy = b;
    MBi_CommChangeParentStateCallbackOnly(a, 0xD, &errcodeCopy);
}
