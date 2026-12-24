#include "m2c.h"

s32 func_02055320();
s32 func_02055490(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u16 *, 0x10) + (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, u16 *, 0xE));
    if ((s32) (arg1 + (u16) func_02055320(arg0, arg2)) <= temp_r4) {
        return 1;
    }
    return 0;
}
