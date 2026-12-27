#include "m2c.h"

M2C_UNK func_02002380(s32, s32, s32 *, M2C_UNK);    /* extern */
s32 func_0201851c(s32);                             /* extern */
s32 func_020a0cec(M2C_UNK);                         /* extern */
s32 func_020a0f58(M2C_UNK);                         /* extern */
s32 func_020bddb0(M2C_UNK);                         /* extern */
M2C_UNK func_020c0828(s32);                         /* extern */
M2C_UNK func_020c0870(s32, M2C_UNK);                /* extern */
M2C_UNK func_020c08b8(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020c0920();                            /* extern */
s32 func_02118c60(s32);                             /* extern */
M2C_UNK func_02127e84(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_020854c0(void *arg0, s32 arg1) {
    s32 sp14[5];
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x71A5) != 1) {
        return;
    }
    if (func_020bddb0(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x71A6) != 0) {
        if ((func_020a0f58(0xB5) >= 0x32) && (func_020a0cec(0x70) == 0)) {
            func_02127e84(arg1 + 8, 0x70, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a0f58(0xB5) >= 0x64) && (func_020a0cec(0x71) == 0)) {
            func_02127e84(arg1 + 8, 0x71, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a0f58(0xB5) >= 0x12C) && (func_020a0cec(0x72) == 0)) {
            func_02127e84(arg1 + 8, 0x72, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a0f58(0xB5) >= 0x1F4) && (func_020a0cec(0x73) == 0)) {
            func_02127e84(arg1 + 8, 0x73, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14[0] = 0;
    func_02002380(M2C_FIELD(arg0, s32 *, 8), func_0201851c(M2C_FIELD(arg0, s32 *, 0x71A8)), sp14, 0);
    temp_r4 = func_02118c60(arg1);
    func_020c08b8(0, 0);
    func_020c0920();
    func_020c0828(temp_r4);
    func_020c0870(temp_r4, 0);
}
