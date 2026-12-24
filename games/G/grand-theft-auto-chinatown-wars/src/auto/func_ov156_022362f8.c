/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
void func_02005a2c();
s32 func_02005174();
s32 func_02004a80();
void func_020055bc();
s32 func_020078ac();
void func_0200c420();
void func_0200c48c();
extern M2C_UNK data_027e0118;
void func_ov156_022362f8(void *arg0) {
    s32 sp40[64];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s16 *new_var;
    s32 temp_r2;
    s32 temp_r1_2;
    int new_var2;
    s32 var_r4;
    s32 var_r6;
    s32 var_r3;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r2;
    if ((*((u8 *) (((s8 *) arg0) + 0x3CC))) != 0) {
        var_r2 = *((s32 *) (((s8 *) arg0) + 0x3C4));
        var_r0 = *((s32 *) (((s8 *) arg0) + 0x3C8));
    } else {
        var_r2   = *((s32 *) (((s8 *) arg0) + 0x3C8));
        new_var2 = 0x3C4;
        var_r0   = *((s32 *) (((s8 *) arg0) + new_var2));
    }
    temp_r0 = var_r2 - var_r0;
    if (temp_r0 > 0) {
        var_r3 = temp_r0;
    } else {
        var_r3 = 0 - temp_r0;
    }
    new_var         = &(*((s16 *) (((s8 *) arg0) + 0x3B8)));
    var_r6          = 6;
    *((s32 *) sp3C) = (*new_var) * var_r3;
    temp_r2         = *((u8 *) (((s8 *) arg0) + 0x3CC));
    var_r4          = 0x5B5;
    if (temp_r2 == 0) {
        var_r4 = 0x5B9;
    }
    if (temp_r0 < 0) {
        var_r6 = 3;
        var_r4 = 0x5B6;
        if (temp_r2 == 0) {
            var_r4 = 0x5BA;
        }
    }
    temp_r1_2 = *((s32 *) (((s8 *) arg0) + 0x38C));
    if (0 != temp_r1_2) {
        func_02007ac4((s32) (&data_027e0118), temp_r1_2, 1);
        *((s32 *) (((s8 *) arg0) + 0x38C)) = 0;
    }
    *((s32 **) sp2C)               = sp40;
    *((s32 *) (((s8 *) sp2C) + 4)) = 0x80;
    func_02005a2c(var_r6, (s32) sp2C, 1);
    temp_r2                        = func_02004a80(func_02005174(), var_r4 - 0x4C0, (s32) sp3C, 0, 0, 0, 0);
    *((s32 **) sp24)               = sp40;
    *((s32 *) (((s8 *) sp24) + 4)) = 0x80;
    func_020055bc((s32) sp34, (s32) sp24, temp_r2, 0x80);
    *((s32 *) (((s8 *) arg0) + 0x38C)) =
        func_020078ac((s32) (&data_027e0118), (s32) sp40, 0, 0, 0x196, 1, 0x10, 0x100, 1, 0, 0xFFFF, 0, 0);
    func_0200c420(*((s32 *) (((s8 *) arg0) + 0x38C)), 1);
    func_0200c48c(*((s32 *) (((s8 *) arg0) + 0x38C)), 1);
}
