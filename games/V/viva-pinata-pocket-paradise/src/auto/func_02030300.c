/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005f20();                                /* extern */
u32 func_02005f2c();                                /* extern */
s32 func_0200d27c();                                /* extern */
u32 func_0200db10();                                /* extern */
u32 func_0200db34();                                /* extern */
s32 func_0202fc38();                                /* extern */
s32 func_0203deac();                                /* extern */
s32 func_0204f0b4();                                /* extern */
extern M2C_UNK data_020c3134;

s32 func_02030300(void) {
    s32 var_r1;
    u32 temp_r0;
    u32 temp_r4;

    if (func_02005f2c() < 3U) {
        return 0;
    }
    if ((func_02005f2c() == 3) && (func_02005f20() < 0x800)) {
        return 0;
    }
    if (M2C_FIELD(&data_020c3134, u32 *, 0x14) == 0) {
        if ((func_0203deac() != 0) && (func_0204f0b4() == 0) && (func_0200d27c() == 0) && (func_0202fc38() == 0)) {
            M2C_FIELD(&data_020c3134, u32 *, 0x14) = func_0200db34();
            goto block_12;
        }
        return 0;
    }
block_12:
    temp_r4 = func_0200db34();
    temp_r0 = func_0200db10();
    if (temp_r4 >= (u32) M2C_FIELD(&data_020c3134, u32 *, 0x14)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if ((var_r1 != 0) && (temp_r0 >= 0x3840U) && (temp_r0 <= 0x13560U)) {
        return 1;
    }
    return 0;
}
