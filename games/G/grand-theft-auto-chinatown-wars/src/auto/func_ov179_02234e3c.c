/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778(); /* extern */
M2C_UNK func_0200be64();           /* extern */
M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_0200c49c();                    /* extern */
extern M2C_UNK data_027e0118;

void func_ov179_02234e3c(void *arg0) {
    s32 sp20;
    s32 sp1C;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 var_r0;
    s32 var_r0_10;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x50;
    if (temp_r1 != 0) {
        var_r0 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0x5C, 0x101, 1, 0, 0, 0);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0;
    temp_r1_2                    = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x3C;
    if (temp_r1_2 != 0) {
        var_r0_2 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0x82, 0xEC, 1, 0, 0, 0);
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = var_r0_2;
    func_0200c384(M2C_FIELD(arg0, s32 *, 0xAC), 1);
    func_0200c49c(M2C_FIELD(arg0, s32 *, 0xAC), 0xF);
    temp_r1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x64;
    if (temp_r1_3 != 0) {
        var_r0_3 = func_02007778(&data_027e0118, temp_r1_3, 0, 0, 0, 0xCD, 0x108, 1, 0, 0, 0);
    } else {
        var_r0_3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = var_r0_3;
    temp_r1_4                    = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x8C;
    if (temp_r1_4 != 0) {
        var_r0_4 = func_02007778(&data_027e0118, temp_r1_4, 0, 0, 0, 0xE0, 0x119, 1, 0, 0, 0);
    } else {
        var_r0_4 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = var_r0_4;
    temp_r1_5                    = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x28;
    if (temp_r1_5 != 0) {
        var_r0_5 = func_02007778(&data_027e0118, temp_r1_5, 0, 0, 0, 0x82, 0xEC, 1, 0, 0, 0);
    } else {
        var_r0_5 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = var_r0_5;
    temp_r1_6                    = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4);
    if (temp_r1_6 != 0) {
        var_r0_6 = func_02007778(&data_027e0118, temp_r1_6, 0, 0, 0, 0xE6, 0x13F, 1, 0, 0, 0);
    } else {
        var_r0_6 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = var_r0_6;
    sp1C                         = 0x199;
    sp20                         = 0x1000;
    func_0200be64(M2C_FIELD(arg0, s32 *, 0xB8), &sp20, &sp1C);
    temp_r1_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0xB4;
    if (temp_r1_7 != 0) {
        var_r0_7 = func_02007778(&data_027e0118, temp_r1_7, 0, 0, 0, 0xAC, 0x11C, 1, 0, 0, 0);
    } else {
        var_r0_7 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = var_r0_7;
    temp_r1_8                    = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0xA0;
    if (temp_r1_8 != 0) {
        var_r0_8 = func_02007778(&data_027e0118, temp_r1_8, 0, 0, 0, 0x65, 0x15A, 1, 0, 0, 0);
    } else {
        var_r0_8 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = var_r0_8;
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xC0), 0);
    temp_r1_9 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x78;
    if (temp_r1_9 != 0) {
        var_r0_9 = func_02007778(&data_027e0118, temp_r1_9, 0, 0, 0, 0x9A, 0x120, 1, 0, 0, 0);
    } else {
        var_r0_9 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = var_r0_9;
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xC4), 0);
    temp_r1_10 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x14;
    if (temp_r1_10 != 0) {
        var_r0_10 = func_02007778(&data_027e0118, temp_r1_10, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    } else {
        var_r0_10 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = var_r0_10;
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xC8), 0);
}
