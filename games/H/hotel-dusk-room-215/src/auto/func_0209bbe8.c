#include "m2c.h"

s32 func_02004eb0();                             /* extern */
s32 func_0209be1c();                                /* extern */
M2C_UNK func_0209be24();                 /* extern */
s32 func_0209c1bc();                                /* extern */
M2C_UNK func_0209c2b8();                 /* extern */
s32 func_0209c8bc();                                /* extern */
M2C_UNK func_0209c8c4();                 /* extern */
s32 func_0209cad4();                                /* extern */
M2C_UNK func_0209cadc();                 /* extern */
s32 func_0209cb00();                                /* extern */
M2C_UNK func_0209cb28();                 /* extern */

void func_0209bbe8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        var_r0 = func_02004eb0(0x64);
        if (var_r0 != 0) {
            var_r0 = func_0209be1c();
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
    }
    func_0209be24(M2C_FIELD(arg0, s32 *, 0), arg0);
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_r0_2 = func_02004eb0(0xB4);
        if (var_r0_2 != 0) {
            var_r0_2 = func_0209c1bc();
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0_2;
    }
    func_0209c2b8(M2C_FIELD(arg0, s32 *, 4), arg0);
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        var_r0_3 = func_02004eb0(0x140);
        if (var_r0_3 != 0) {
            var_r0_3 = func_0209c8bc();
        }
        M2C_FIELD(arg0, s32 *, 8) = var_r0_3;
    }
    func_0209c8c4(M2C_FIELD(arg0, s32 *, 8), arg0);
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_r0_4 = func_02004eb0(0xC);
        if (var_r0_4 != 0) {
            var_r0_4 = func_0209cad4();
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_r0_4;
    }
    func_0209cadc(M2C_FIELD(arg0, s32 *, 0xC), arg0);
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        var_r0_5 = func_02004eb0(0x225C);
        if (var_r0_5 != 0) {
            var_r0_5 = func_0209cb00();
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0_5;
    }
    func_0209cb28(M2C_FIELD(arg0, s32 *, 0x10), arg0);
}
