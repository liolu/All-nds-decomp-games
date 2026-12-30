#include "m2c.h"

s32 func_02004e98();                             /* extern */
s32 func_0209be24();                                /* extern */
M2C_UNK func_0209be2c();                 /* extern */
s32 func_0209c1c4();                                /* extern */
M2C_UNK func_0209c2c0();                 /* extern */
s32 func_0209c8c4();                                /* extern */
M2C_UNK func_0209c8cc();                 /* extern */
s32 func_0209cadc();                                /* extern */
M2C_UNK func_0209cae4();                 /* extern */
s32 func_0209cb08();                                /* extern */
M2C_UNK func_0209cb30();                 /* extern */

void func_0209bbf0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        var_r0 = func_02004e98(0x64);
        if (var_r0 != 0) {
            var_r0 = func_0209be24();
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
    }
    func_0209be2c(M2C_FIELD(arg0, s32 *, 0), arg0);
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_r0_2 = func_02004e98(0xB4);
        if (var_r0_2 != 0) {
            var_r0_2 = func_0209c1c4();
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0_2;
    }
    func_0209c2c0(M2C_FIELD(arg0, s32 *, 4), arg0);
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        var_r0_3 = func_02004e98(0x140);
        if (var_r0_3 != 0) {
            var_r0_3 = func_0209c8c4();
        }
        M2C_FIELD(arg0, s32 *, 8) = var_r0_3;
    }
    func_0209c8cc(M2C_FIELD(arg0, s32 *, 8), arg0);
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_r0_4 = func_02004e98(0xC);
        if (var_r0_4 != 0) {
            var_r0_4 = func_0209cadc();
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_r0_4;
    }
    func_0209cae4(M2C_FIELD(arg0, s32 *, 0xC), arg0);
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        var_r0_5 = func_02004e98(0x225C);
        if (var_r0_5 != 0) {
            var_r0_5 = func_0209cb08();
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0_5;
    }
    func_0209cb30(M2C_FIELD(arg0, s32 *, 0x10), arg0);
}
