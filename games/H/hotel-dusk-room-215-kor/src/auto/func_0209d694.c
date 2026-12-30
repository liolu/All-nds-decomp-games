#include "m2c.h"

s32 func_02004e88();                             /* extern */
s32 func_0209d8c8();                                /* extern */
M2C_UNK func_0209d8d0();                 /* extern */
s32 func_0209dc68();                                /* extern */
M2C_UNK func_0209dd64();                 /* extern */
s32 func_0209e368();                                /* extern */
M2C_UNK func_0209e370();                 /* extern */
s32 func_0209e580();                                /* extern */
M2C_UNK func_0209e588();                 /* extern */
s32 func_0209e5ac();                                /* extern */
M2C_UNK func_0209e5d4();                 /* extern */

void func_0209d694(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        var_r0 = func_02004e88(0x64);
        if (var_r0 != 0) {
            var_r0 = func_0209d8c8();
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
    }
    func_0209d8d0(M2C_FIELD(arg0, s32 *, 0), arg0);
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_r0_2 = func_02004e88(0xB4);
        if (var_r0_2 != 0) {
            var_r0_2 = func_0209dc68();
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0_2;
    }
    func_0209dd64(M2C_FIELD(arg0, s32 *, 4), arg0);
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        var_r0_3 = func_02004e88(0x140);
        if (var_r0_3 != 0) {
            var_r0_3 = func_0209e368();
        }
        M2C_FIELD(arg0, s32 *, 8) = var_r0_3;
    }
    func_0209e370(M2C_FIELD(arg0, s32 *, 8), arg0);
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_r0_4 = func_02004e88(0xC);
        if (var_r0_4 != 0) {
            var_r0_4 = func_0209e580();
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_r0_4;
    }
    func_0209e588(M2C_FIELD(arg0, s32 *, 0xC), arg0);
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        var_r0_5 = func_02004e88(0x225C);
        if (var_r0_5 != 0) {
            var_r0_5 = func_0209e5ac();
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0_5;
    }
    func_0209e5d4(M2C_FIELD(arg0, s32 *, 0x10), arg0);
}
