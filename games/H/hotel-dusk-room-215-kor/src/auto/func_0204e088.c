#include "m2c.h"

M2C_UNK func_020519e4();                      /* extern */
M2C_UNK func_02051c10();    /* extern */
M2C_UNK func_02051e58();             /* extern */
M2C_UNK func_02052b54();                         /* extern */
M2C_UNK func_0205cf94();                         /* extern */
s32 func_02060520();                          /* extern */
M2C_UNK func_02060534();                      /* extern */
M2C_UNK func_020886f0();                      /* extern */
M2C_UNK func_020895b4();                      /* extern */
M2C_UNK func_02092b88();             /* extern */
s32 func_02096aec();                             /* extern */
M2C_UNK func_02097228();                      /* extern */
M2C_UNK func_0209767c();                      /* extern */
M2C_UNK func_02098e2c();                            /* extern */
s32 func_0209d8a8();                             /* extern */
M2C_UNK func_0209e31c();                    /* extern */
s32 _fadd();                    /* extern */
extern s32 data_020fdb04;
extern M2C_UNK data_02104afc;

void func_0204e088(void *arg0) {
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r1;
    s32 temp_r0;
    s8 var_r1;

    func_02052b54(arg0 + 0x4F8);
    func_02052b54(arg0 + 0x4FC);
    func_0205cf94(arg0 + 0x500);
    temp_r0 = func_02096aec(arg0 + 0x60C);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6D8) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6D8) = 1;
    }
    if (temp_r0 == 3) {
        func_02051e58(arg0, 0);
        func_02051e58(arg0, 1);
    }
    func_0209767c(arg0 + 0x6DC);
    func_02060534(arg0 + 0x84C);
    if (func_02060520(arg0 + 0x84C) != 0) {
        func_02051c10(arg0, 0, 1);
    }
    func_020895b4(arg0 + 0x41C);
    func_02097228(arg0 + 0x5D0);
    if (M2C_FIELD(arg0, s32 *, 0x5C8) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x168);
        if (temp_r0_2 == 1) {
            func_02092b88(arg0 + 0xBE4, 0);
            func_020886f0(arg0 + 0x2EC);
            data_020fdb04 = _fadd(data_020fdb04, 0x3FC00000);
            func_0209e31c(func_0209d8a8(M2C_FIELD(arg0, s32 *, 0x1050) + 0x1B8), data_020fdb04);
            if (M2C_FIELD(&data_02104afc, u8 *, 0x36) != 0) {
                M2C_FIELD(&data_02104afc, u8 *, 0x36) = 0U;
                func_02098e2c();
                data_020fdb04 = 0;
            }
        } else if (temp_r0_2 == 0) {
            func_02092b88(arg0 + 0xBE4, 0);
            func_020886f0(arg0 + 0x2EC);
        }
        func_020519e4(arg0);
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x162);
    if (temp_r1 == 0x0) {
        temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x168);
        if (temp_r0_3 == 0) {
            func_02092b88(arg0 + 0x8A4, 0);
            func_02092b88(arg0 + 0xBE4, 0);
            func_020886f0(arg0 + 0x1BC);
            func_020886f0(arg0 + 0x2EC);
        } else if (temp_r0_3 == 1) {
            func_02092b88(arg0 + 0xBE4, 0);
            func_02092b88(arg0 + 0x8A4, 0);
            func_020886f0(arg0 + 0x2EC);
            func_020886f0(arg0 + 0x1BC);
        }
        func_020519e4(arg0);
        return;
    } else if (temp_r1 == 0x2) {
        func_02092b88(arg0 + 0xBE4, 0);
        func_020886f0(arg0 + 0x2EC);
        func_020519e4(arg0);
        return;
    } else if (temp_r1 == 0x1) {
        func_02092b88(arg0 + 0xBE4, 0);
        func_020886f0(arg0 + 0x2EC);
        func_020519e4(arg0);
        return;
    } else if (temp_r1 == 0xFF) {
        func_02092b88(arg0 + 0xBE4, 0);
        func_020886f0(arg0 + 0x2EC);
        func_020519e4(arg0);
        return;
    }
}
