#include "m2c.h"

s32 func_02048290();                                /* extern */

s32 func_020482d4(s32 arg0) {
    if (M2C_FIELD((arg0 + (func_02048290() * 0x10)), s8 *, 0xAC6D) != 0) {
        return 1;
    }
    return 0;
}
