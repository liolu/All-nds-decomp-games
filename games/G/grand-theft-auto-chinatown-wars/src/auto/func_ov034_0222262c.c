/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov034_0222262c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xB99) = 0;
    if (arg1 <= 0) {
        return 0;
    }
    if (arg1 <= (s32) M2C_FIELD(arg0, s32 *, 0xB9C)) {
        M2C_FIELD(arg0, s8 *, 0xB99) = 1;
        return 3;
    }
    if (arg1 <= (s32) M2C_FIELD(arg0, s32 *, 0xBA0)) {
        M2C_FIELD(arg0, s8 *, 0xB99) = 1;
        return 2;
    }
    if (arg1 <= (s32) M2C_FIELD(arg0, s32 *, 0xBA4)) {
        M2C_FIELD(arg0, s8 *, 0xB99) = 1;
        return 1;
    }
    return 0;
}
