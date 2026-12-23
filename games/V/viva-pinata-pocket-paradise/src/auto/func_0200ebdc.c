/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200db34();                                /* extern */
s32 func_0200ecec();                        /* extern */
extern M2C_UNK data_020bb570;

void func_0200ebdc(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_020bb570, s32 *, 0x30) == 2) {
        M2C_FIELD(&data_020bb570, s32 *, 0x30) = 3;
        temp_r4                                = func_0200db34();
        M2C_FIELD(&data_020bb570, s32 *, 0x2C) = (s32) (temp_r4 + func_0200ecec(0xD6, 1));
    }
}
