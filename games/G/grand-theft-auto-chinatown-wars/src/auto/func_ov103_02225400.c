/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov103_02225310();                       /* extern */
M2C_UNK func_ov103_02225530();        /* extern */
s32 func_ov103_0222553c();                       /* extern */
s32 func_ov103_02225544();                       /* extern */
void *func_ov103_0222554c();                     /* extern */
M2C_UNK func_ov103_02225550();                   /* extern */
M2C_UNK func_ov103_02225560();              /* extern */
M2C_UNK func_ov103_0222556c();        /* extern */
M2C_UNK func_ov103_02225578();                   /* extern */
M2C_UNK func_ov103_02225590();                   /* extern */
s32 func_ov103_022255a8();                       /* extern */
M2C_UNK func_ov103_022255b0();                   /* extern */
s32 func_ov103_022255c0();                       /* extern */
M2C_UNK func_ov103_022255c8();                   /* extern */
s32 func_ov103_022255d8();    /* extern */
s32 func_ov103_02225638();               /* extern */

void func_ov103_02225400(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    var_r6 = 0;
    var_r4 = arg0 + 0x1C;
    sp0    = arg0 + 0x684;
loop_1:
    if (func_ov103_02225310(var_r4) != 0) {
        func_ov103_02225530(sp14, var_r4);
        if ((func_020a74d8(sp14) != 0) || (func_ov103_0222553c(var_r4) != 0)) {
            var_r7 = 1;
        } else {
            var_r7 = 0;
        }
        func_020a2660(sp14);
        if (var_r7 != 0) {
            if (func_ov103_02225544(var_r4) != 0) {
                if ((M2C_FIELD(arg0, u8 *, 0xD9C) != 0) && (M2C_FIELD(func_ov103_0222554c(var_r4), s32 *, 0x34) == 3)) {
                    func_ov103_02225550(var_r4);
                }
            } else {
                temp_r0 = func_ov103_02225638(arg0, var_r6);
                if (temp_r0 != -1) {
                    temp_r3                                   = temp_r0 * 0x38;
                    M2C_FIELD((arg0 + temp_r3), s32 *, 0x6B8) = 2;
                    func_ov103_02225560(var_r4, sp0 + temp_r3);
                    func_ov103_0222556c(spC, var_r4);
                    func_020b400c(sp4, spC);
                    temp_r7 = func_ov103_022255d8(arg0, sp4, temp_r0);
                    func_020a2660(sp4);
                    func_02016c68(spC);
                    if (temp_r7 != 0) {
                        func_ov103_02225578(var_r4);
                    } else {
                        func_ov103_02225590(var_r4);
                    }
                } else if (func_ov103_022255a8(var_r4) == 0) {
                    func_ov103_022255b0(var_r4);
                }
            }
        }
    } else if (func_ov103_022255c0(var_r4) != 0) {
        func_ov103_022255c8(var_r4);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x680) > var_r6) {
            M2C_FIELD(arg0, s32 *, 0x680) = var_r6;
        }
        M2C_FIELD(arg0, s32 *, 0x67C) = (s32) (M2C_FIELD(arg0, s32 *, 0x67C) - 1);
    }
    var_r6 += 1;
    var_r4 += 0x88;
    if (var_r6 < 0xC) {
        goto loop_1;
    }
}
