/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020382e0();                 /* extern */

void func_020380bc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
        func_020382e0(arg0, M2C_FIELD(arg0, s32 *, 0x44));
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}
