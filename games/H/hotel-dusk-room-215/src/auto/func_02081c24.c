#include "m2c.h"

s32 func_02081c24(s32 arg0, s16 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 0xC)), u8 *, 0x1DA) == 0) {
        return 1;
    }
    return 0;
}
