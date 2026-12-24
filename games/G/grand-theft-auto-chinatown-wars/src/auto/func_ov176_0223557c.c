/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_020089d0();    /* extern */
M2C_UNK func_02008e94();              /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02058d00();                     /* extern */
M2C_UNK func_020a841c();                   /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_ov176_0223557c(void *arg0) {
    s32 sp8;
    M2C_UNK sp0;
    M2C_UNK sp4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r4;
    s8 temp_r0;
    s8 var_r4;
    u8 var_r5_2;
    void *var_r5;

    sp0 = arg0;
    func_020545f8();
    func_020a841c(&data_021ec7a8);
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    sp8 = 0;
    sp4 = arg0;
    do {
        var_r5 = sp4;
        var_r4 = 0;
    loop_2:
        temp_r1 = M2C_FIELD(var_r5, s32 *, 0xF0);
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 0);
        }
        temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0x138);
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 0);
        }
        var_r4 += 1;
        var_r5 += 4;
        if ((s32) var_r4 < 6) {
            goto loop_2;
        }
        sp4 += 0x18;
        temp_r0 = sp8 + 1;
        sp8     = (s32) temp_r0;
    } while ((s32) temp_r0 < 3);
    var_r5_2 = 0;
    do {
        temp_r1_3 = M2C_FIELD((sp0 + (var_r5_2 * 4)), s32 *, 0x194);
        if (temp_r1_3 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_3, 0);
        }
        var_r5_2 += 1;
    } while ((u32) var_r5_2 < 5U);
    temp_r1_4 = M2C_FIELD(sp0, s32 *, 0x1A8);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
    }
    temp_r1_5 = M2C_FIELD(sp0, s32 *, 0x1AC);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
    }
    temp_r1_6 = M2C_FIELD(sp0, s32 *, 0x1B0);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
    }
    temp_r1_7 = M2C_FIELD(sp0, s32 *, 0x1B4);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
    }
    temp_r1_8 = M2C_FIELD(sp0, s32 *, 0x1B8);
    if (temp_r1_8 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_8, 0);
    }
    temp_r4 = M2C_FIELD(sp0, s32 *, 0x90);
    sp0 += 0x90;
    if (temp_r4 != 0) {
        func_0200bda4(temp_r4);
        func_02004948(temp_r4);
    }
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_02008e94(&data_02178a30, 1);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
}
