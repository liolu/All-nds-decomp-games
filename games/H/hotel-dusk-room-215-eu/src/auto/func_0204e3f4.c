#include "m2c.h"

M2C_UNK func_02051d48();                      /* extern */
M2C_UNK func_02051f74();    /* extern */
M2C_UNK func_020521bc();             /* extern */
M2C_UNK func_02052eb8();                         /* extern */
M2C_UNK func_0205d2f0();                         /* extern */
s32 func_02060868();                          /* extern */
M2C_UNK func_0206087c();                      /* extern */
M2C_UNK func_020891e4();                      /* extern */
M2C_UNK func_0208a0a8();                      /* extern */
M2C_UNK func_02092d5c();             /* extern */
s32 func_02096cc0();                             /* extern */
M2C_UNK func_020973fc();                      /* extern */
M2C_UNK func_02097850();                      /* extern */
M2C_UNK func_02098ec8();                            /* extern */
s32 func_0209d940();                             /* extern */
M2C_UNK func_0209e3b4();                    /* extern */
s32 _fadd();                    /* extern */
extern s32 data_02100ba4;
extern M2C_UNK data_02107b98;

void func_0204e3f4(void *arg0) {
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r1;
    s32 temp_r0;
    s8 var_r1;

    func_02052eb8(arg0 + 0x4F8);
    func_02052eb8(arg0 + 0x4FC);
    func_0205d2f0(arg0 + 0x500);
    temp_r0 = func_02096cc0(arg0 + 0x60C);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6D8) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6D8) = 1;
    }
    if (temp_r0 == 3) {
        func_020521bc(arg0, 0);
        func_020521bc(arg0, 1);
    }
    func_02097850(arg0 + 0x6DC);
    func_0206087c(arg0 + 0x84C);
    if (func_02060868(arg0 + 0x84C) != 0) {
        func_02051f74(arg0, 0, 1);
    }
    func_0208a0a8(arg0 + 0x41C);
    func_020973fc(arg0 + 0x5D0);
    if (M2C_FIELD(arg0, s32 *, 0x5C8) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x168);
        if (temp_r0_2 == 1) {
            func_02092d5c(arg0 + 0xBE4, 0);
            func_020891e4(arg0 + 0x2EC);
            data_02100ba4 = _fadd(data_02100ba4, 0x3FC00000);
            func_0209e3b4(func_0209d940(M2C_FIELD(arg0, s32 *, 0x1050) + 0x1B8), data_02100ba4);
            if (M2C_FIELD(&data_02107b98, u8 *, 0x36) != 0) {
                M2C_FIELD(&data_02107b98, u8 *, 0x36) = 0U;
                func_02098ec8();
                data_02100ba4 = 0;
            }
        } else if (temp_r0_2 == 0) {
            func_02092d5c(arg0 + 0xBE4, 0);
            func_020891e4(arg0 + 0x2EC);
        }
        func_02051d48(arg0);
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x162);
    if (temp_r1 == 0x0) {
        temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x168);
        if (temp_r0_3 == 0) {
            func_02092d5c(arg0 + 0x8A4, 0);
            func_02092d5c(arg0 + 0xBE4, 0);
            func_020891e4(arg0 + 0x1BC);
            func_020891e4(arg0 + 0x2EC);
        } else if (temp_r0_3 == 1) {
            func_02092d5c(arg0 + 0xBE4, 0);
            func_02092d5c(arg0 + 0x8A4, 0);
            func_020891e4(arg0 + 0x2EC);
            func_020891e4(arg0 + 0x1BC);
        }
        func_02051d48(arg0);
        return;
    } else if (temp_r1 == 0x2) {
        func_02092d5c(arg0 + 0xBE4, 0);
        func_020891e4(arg0 + 0x2EC);
        func_02051d48(arg0);
        return;
    } else if (temp_r1 == 0x1) {
        func_02092d5c(arg0 + 0xBE4, 0);
        func_020891e4(arg0 + 0x2EC);
        func_02051d48(arg0);
        return;
    } else if (temp_r1 == 0xFF) {
        func_02092d5c(arg0 + 0xBE4, 0);
        func_020891e4(arg0 + 0x2EC);
        func_02051d48(arg0);
        return;
    }
}
