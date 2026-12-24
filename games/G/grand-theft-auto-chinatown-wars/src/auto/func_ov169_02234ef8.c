/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_020a841c();                   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_ov169_02234ef8(void *arg0) {
    M2C_UNK sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 var_r4;
    void *var_r5;

    sp0 = arg0;
    func_020545f8();
    func_020a841c(&data_021ec7a8);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(sp0, s32 *, 0x90) = 0;
    }
    if (M2C_FIELD(sp0, s32 *, 0xA4) != 0) {
        func_020088d4(&data_02178a30, 1, 1);
        M2C_FIELD(sp0, s32 *, 0xA4) = 0;
    }
    if (M2C_FIELD(sp0, s32 *, 0xA8) != 0) {
        func_020088d4(&data_02178a30, 1, 2);
        M2C_FIELD(sp0, s32 *, 0xA8) = 0;
    }
    temp_r1 = M2C_FIELD(sp0, s32 *, 0x110);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(sp0, s32 *, 0x110) = 0;
    }
    sp4                          = 0;
    M2C_FIELD(sp0, s32 *, 0x100) = 0;
    do {
        var_r5 = sp0;
        var_r4 = 0;
    loop_12:
        temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0xAC);
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 0);
            M2C_FIELD(var_r5, s32 *, 0xAC) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
        if (var_r4 < 5) {
            goto loop_12;
        }
        sp0 += 0x14;
        temp_r0 = sp4 + 1;
        sp4     = temp_r0;
    } while (temp_r0 < 2);
}
