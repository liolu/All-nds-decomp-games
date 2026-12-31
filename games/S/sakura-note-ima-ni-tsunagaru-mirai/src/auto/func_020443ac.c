#include "m2c.h"

s32 func_0202f6e4();
s32 func_01ffebd8();
s32 func_020443ac(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0202f6e4(arg0 + 0xC, arg1, 0, 0x10);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_r0 != 0) {
        func_01ffebd8(temp_r0);
    }
    return temp_r4;
}
