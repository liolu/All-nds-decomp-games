#include "m2c.h"

M2C_UNK func_02004270(s32, s32, s32 *, M2C_UNK);    /* extern */
s32 func_0201425c(s32);                             /* extern */
s32 func_020a3350(M2C_UNK);                         /* extern */
s32 func_020a2ffc(M2C_UNK);                         /* extern */
s32 func_020c0260(M2C_UNK);                         /* extern */
M2C_UNK func_020c4bb8(s32);                         /* extern */
M2C_UNK func_020c4b2c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020c4adc(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020c4a5c();                            /* extern */
s32 func_02120384(s32);                             /* extern */
M2C_UNK func_02135240(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_02083fd4(void *arg0, s32 arg1) {
    s32 sp14[5];
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x93E2) != 1) {
        return;
    }
    if (func_020c0260(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x93E3) != 0) {
        if ((func_020a2ffc(0xB7) >= 0x32) && (func_020a3350(0x74) == 0)) {
            func_02135240(arg1 + 8, 0x74, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a2ffc(0xB7) >= 0x64) && (func_020a3350(0x75) == 0)) {
            func_02135240(arg1 + 8, 0x75, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a2ffc(0xB7) >= 0x12C) && (func_020a3350(0x76) == 0)) {
            func_02135240(arg1 + 8, 0x76, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a2ffc(0xB7) >= 0x1F4) && (func_020a3350(0x77) == 0)) {
            func_02135240(arg1 + 8, 0x77, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14[0] = 0;
    func_02004270(M2C_FIELD(arg0, s32 *, 8), func_0201425c(M2C_FIELD(arg0, s32 *, 0x93E4)), sp14, 0);
    temp_r4 = func_02120384(arg1);
    func_020c4adc(0, 0);
    func_020c4a5c();
    func_020c4bb8(temp_r4);
    func_020c4b2c(temp_r4, 0);
}
