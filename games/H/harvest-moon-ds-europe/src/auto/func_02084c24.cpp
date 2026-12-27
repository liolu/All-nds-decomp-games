#include "m2c.h"

extern "C" {

M2C_UNK func_02002380(...);    /* extern */
s32 func_0201851c(...);                             /* extern */
s32 func_020a0cec(...);                         /* extern */
s32 func_020a0f58(...);                         /* extern */
s32 func_020bddb0(...);                         /* extern */
M2C_UNK func_020c0828(...);                         /* extern */
M2C_UNK func_020c0870(...);                /* extern */
M2C_UNK func_020c08b8(...);            /* extern */
M2C_UNK func_020c0920(...);                            /* extern */
s32 func_02118c60(...);                             /* extern */
M2C_UNK func_02127e84(...); /* extern */

void func_02084c24(s8 *arg0, s32 arg1) {
    struct {
        s32 a;
        s32 pad[4];
    } sp14;
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x951E) != 1) {
        return;
    }
    if (func_020bddb0(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x951F) != 0) {
        if ((func_020a0f58(0xB8) >= 0x64) && (func_020a0cec(0x7E) == 0)) {
            func_02127e84(arg1 + 8, 0x7E, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a0f58(0xB8) >= 0x12C) && (func_020a0cec(0x7F) == 0)) {
            func_02127e84(arg1 + 8, 0x7F, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a0f58(0xB8) >= 0x2BC) && (func_020a0cec(0x80) == 0)) {
            func_02127e84(arg1 + 8, 0x80, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14.a = 0;
    func_02002380(M2C_FIELD(arg0, s32 *, 8), func_0201851c(M2C_FIELD(arg0, s32 *, 0x9520)), &sp14.a, 0);
    temp_r4 = func_02118c60(arg1);
    func_020c08b8(0, 0);
    func_020c0920();
    func_020c0828(temp_r4);
    func_020c0870(temp_r4, 0);
}
}
