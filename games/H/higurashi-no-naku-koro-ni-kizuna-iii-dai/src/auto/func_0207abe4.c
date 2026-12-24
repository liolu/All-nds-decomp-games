#include "m2c.h"

void func_0200bec4();
s32 func_0200c580();
s32 func_0200c558();
s32 func_020065c0();
s32 func_0200c470();
void func_02006564();
void func_0207adb4();
void func_0200bed4();
extern u8 data_020d7744;
extern s8 data_0210f1f6;
extern u16 data_0210f314;

s32 func_0207abe4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14[5];
    s32 var_r4;
    s32 var_r5;
    s32 var_r0;
    u8 *var_r3;
    u32 var_r1;
    u8 temp_r0;
    u8 *var_r1_2;
    u32 var_r2_2;
    u8 temp_r0_2;

    var_r4        = 0;
    var_r5        = 0;
    data_0210f1f6 = 1;
    func_0200bec4(data_0210f314, arg1);
    if (func_0200c580(0x1001) != 0) {
        if ((u8) func_0200c558() == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (arg0 == 0) {
                var_r3 = sp14;
                var_r1 = 0;
                do {
                    temp_r0 = *((u8 *) ((s8 *) &data_020d7744 + var_r1 * 1));
                    var_r1 += 1;
                    *var_r3 = temp_r0;
                    var_r3 += 1;
                } while (var_r1 < 0x10U);
                M2C_FIELD(sp14, s32 *, 16) = 0;
                var_r1_2                   = arg2 + 0x14;
                var_r2_2                   = 0x14;
                if ((u32) arg3 > 0x14U) {
                    do {
                        temp_r0_2 = *var_r1_2;
                        var_r1_2 += 1;
                        var_r2_2 += 1;
                        var_r5 += temp_r0_2;
                    } while (var_r2_2 < (u32) arg3);
                }
                M2C_FIELD(sp14, s32 *, 16) = var_r5;
                func_020065c0(sp14, arg2, 0x14, var_r3);
                if (func_0200c470(arg2, arg1, arg3, 0, 0, 0, 8, 0xA, 2) != 0) {
                    var_r4 = 1;
                } else {
                    func_02006564(0, arg2, arg3);
                    func_0207adb4(1);
                }
            } else if (arg0 == 1) {
                if (func_0200c470(arg1, arg2, arg3, 0, 0, 0, 6, 1, 0) != 0) {
                    var_r4 = 1;
                } else {
                    func_02006564(0, arg2, arg3);
                    func_0207adb4(2);
                }
            }
        } else {
            func_0207adb4(2);
        }
    } else {
        func_0207adb4(2);
    }
    func_0200bed4(data_0210f314);
    data_0210f1f6 = 0;
    return var_r4;
}
