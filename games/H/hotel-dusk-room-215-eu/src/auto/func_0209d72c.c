#include "m2c.h"

s32 func_02004f44();                             /* extern */
s32 func_0209d960();                                /* extern */
M2C_UNK func_0209d968();                 /* extern */
s32 func_0209dd00();                                /* extern */
M2C_UNK func_0209ddfc();                 /* extern */
s32 func_0209e400();                                /* extern */
M2C_UNK func_0209e408();                 /* extern */
s32 func_0209e618();                                /* extern */
M2C_UNK func_0209e620();                 /* extern */
s32 func_0209e644();                                /* extern */
M2C_UNK func_0209e66c();                 /* extern */

void func_0209d72c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        var_r0 = func_02004f44(0x64);
        if (var_r0 != 0) {
            var_r0 = func_0209d960();
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
    }
    func_0209d968(M2C_FIELD(arg0, s32 *, 0), arg0);
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_r0_2 = func_02004f44(0xB4);
        if (var_r0_2 != 0) {
            var_r0_2 = func_0209dd00();
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0_2;
    }
    func_0209ddfc(M2C_FIELD(arg0, s32 *, 4), arg0);
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        var_r0_3 = func_02004f44(0x140);
        if (var_r0_3 != 0) {
            var_r0_3 = func_0209e400();
        }
        M2C_FIELD(arg0, s32 *, 8) = var_r0_3;
    }
    func_0209e408(M2C_FIELD(arg0, s32 *, 8), arg0);
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_r0_4 = func_02004f44(0xC);
        if (var_r0_4 != 0) {
            var_r0_4 = func_0209e618();
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_r0_4;
    }
    func_0209e620(M2C_FIELD(arg0, s32 *, 0xC), arg0);
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        var_r0_5 = func_02004f44(0x225C);
        if (var_r0_5 != 0) {
            var_r0_5 = func_0209e644();
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0_5;
    }
    func_0209e66c(M2C_FIELD(arg0, s32 *, 0x10), arg0);
}
