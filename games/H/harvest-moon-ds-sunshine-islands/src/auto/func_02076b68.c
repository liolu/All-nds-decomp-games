#include "m2c.h"

s32 func_0203366c();                    /* extern */
s32 func_02075e7c();                    /* extern */
extern s32 data_020f57c0;

s32 func_02076b68(M2C_UNK arg0, s32 arg1) {
    if ((arg1 == 0) && (func_0203366c(data_020f57c0, 0x65) == 0)) {
        return 0;
    }
    if ((func_02075e7c(arg0, arg1) != 0) && ((s32) M2C_FIELD(((arg1 * 0x14) + data_020f57c0), s16 *, 0xE16C) >= 0xC8)) {
        return 1;
    }
    return 0;
}
