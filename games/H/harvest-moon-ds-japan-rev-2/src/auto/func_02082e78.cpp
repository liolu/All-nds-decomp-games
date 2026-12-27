#include "m2c.h"

extern "C" {

M2C_UNK func_02004270(...);    /* extern */
s32 func_0201425c(...);                             /* extern */
s32 func_020a3350(...);                         /* extern */
s32 func_020a2ffc(...);                         /* extern */
s32 func_020c0260(...);                         /* extern */
M2C_UNK func_020c4bb8(...);                         /* extern */
M2C_UNK func_020c4b2c(...);                /* extern */
M2C_UNK func_020c4adc(...);            /* extern */
M2C_UNK func_020c4a5c(...);                            /* extern */
s32 func_02120384(...);                             /* extern */
M2C_UNK func_02135240(...); /* extern */

void func_02082e78(s8 *arg0, s32 arg1) {
    struct {
        s32 a;
        s32 pad[4];
    } sp14;
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x951E) != 1) {
        return;
    }
    if (func_020c0260(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x951F) != 0) {
        if ((func_020a2ffc(0xB8) >= 0x64) && (func_020a3350(0x7E) == 0)) {
            func_02135240(arg1 + 8, 0x7E, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a2ffc(0xB8) >= 0x12C) && (func_020a3350(0x7F) == 0)) {
            func_02135240(arg1 + 8, 0x7F, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a2ffc(0xB8) >= 0x2BC) && (func_020a3350(0x80) == 0)) {
            func_02135240(arg1 + 8, 0x80, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14.a = 0;
    func_02004270(M2C_FIELD(arg0, s32 *, 8), func_0201425c(M2C_FIELD(arg0, s32 *, 0x9520)), &sp14.a, 0);
    temp_r4 = func_02120384(arg1);
    func_020c4adc(0, 0);
    func_020c4a5c();
    func_020c4bb8(temp_r4);
    func_020c4b2c(temp_r4, 0);
}
}
