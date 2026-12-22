#include "m2c.h"

s32 func_020956b8(s32 arg0, u32 arg1) {
    if (((s32) M2C_FIELD((arg0 + (arg1 >> 3)), u8 *, 0x30) >> (arg1 & 7)) & 1) {
        return 1;
    }
    return 0;
}
