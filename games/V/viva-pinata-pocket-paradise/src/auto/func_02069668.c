/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020030ac();     /* extern */
s32 func_020033d4();                        /* extern */
extern s32 data_027e00b8;

void func_02069668(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x5C) != 2) ||
        ((M2C_FIELD(arg0, s32 *, 0x58) != 2) && (func_020033d4(data_027e00b8, 1) == 0))) {
        M2C_FIELD(arg0, s32 *, 0x5C) = 2;
        M2C_FIELD(arg0, s16 *, 0x60) = 0;
        if (data_027e00b8 != 0) {
            func_020030ac(data_027e00b8, 1, -0x10, 1, 0x1F);
        }
    }
}
