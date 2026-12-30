#include "m2c.h"

s32 func_02099fdc(s32 arg0, s32 arg1, s32 arg2) {
    if (((s16) M2C_FIELD((arg0 + (arg1 * 4)), s16 *, 0x882) >> arg2) & 1) {
        return 1;
    }
    return 0;
}
