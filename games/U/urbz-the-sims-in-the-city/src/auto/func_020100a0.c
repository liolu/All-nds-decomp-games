/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02000ec8();                /* extern */
M2C_UNK func_02001dc0();                    /* extern */
extern void *data_021420d0;
extern s32 data_027c0004;

void func_020100a0(void) {
    s32 var_r4;

    var_r4 = 0;
    data_027c0004 ^= 1;
    do {
        func_02001dc0(M2C_FIELD((data_021420d0 + (var_r4 * 4)), s32 *, 0x1C), 0);
        func_02000ec8(M2C_FIELD((data_021420d0 + (var_r4 * 4)), s32 *, 0x1C), 1);
        var_r4 += 1;
    } while (var_r4 < 6);
    M2C_FIELD(data_021420d0, s8 *, 0x5B) = 0x61;
    data_027c0004 ^= 1;
}
