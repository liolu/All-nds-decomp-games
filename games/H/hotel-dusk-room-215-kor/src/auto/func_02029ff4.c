#include "m2c.h"
s8 *func_020559f8();
s32 func_020998c8();
extern M2C_UNK data_021105f8;

u16 func_02029ff4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 sp8;
    u32 sp4;
    s32 sp0;
    u16 var_r4;
    s8 *temp_r0;
    u32 temp_r0_2;
    s8 *var_r11;
    s8 *var_r6;
    u32 temp_r7;
    u32 var_r8;
    u32 temp_r2;
    s8 *var_r1;
    u32 var_r3;
    u32 temp_r1;

    sp0     = arg1;
    var_r4  = (u16) (0);
    temp_r0 = func_020559f8(arg0 + 0x4C);
    if (temp_r0 == 0) {
        return (u16) (0U);
    }
    temp_r0_2 = (u32) (M2C_FIELD(temp_r0, u32 *, 4));
    sp8       = (u32) (temp_r0_2);
    var_r11   = temp_r0 + M2C_FIELD(temp_r0, s32 *, 0);
    sp4       = (u32) (0);
    if (sp4 < temp_r0_2) {
        do {
            if (sp0 == M2C_FIELD(var_r11, u16 *, 0)) {
                temp_r7 = (u32) (M2C_FIELD(var_r11, u32 *, 8));
                var_r6  = temp_r0 + (M2C_FIELD(temp_r0, s32 *, 8) + M2C_FIELD(var_r11, s32 *, 4));
                var_r8  = (u32) (0);
                if (var_r8 < temp_r7) {
                    do {
                        if ((M2C_FIELD(var_r6, u16 *, 0) == arg2) &&
                            (M2C_FIELD(var_r6, u16 *, 2) == func_020998c8(&data_021105f8))) {
                            temp_r2 = (u32) (M2C_FIELD(var_r6, u32 *, 8));
                            var_r1  = temp_r0 + (M2C_FIELD(temp_r0, s32 *, 0x10) + M2C_FIELD(var_r6, s32 *, 4));
                            var_r3  = (u32) (0);
                            if (var_r3 < temp_r2) {
                            loop_8:
                                if (M2C_FIELD(var_r1, u16 *, 0) == arg3) {
                                    var_r4 = (u16) (M2C_FIELD(var_r1, u16 *, 2));
                                } else {
                                    var_r1 += 0x14;
                                    var_r3 += 1;
                                    if (var_r3 < temp_r2) {
                                        goto loop_8;
                                    }
                                }
                            }
                        }
                        var_r8 += 1;
                        var_r6 += 0x10;
                    } while (var_r8 < temp_r7);
                }
            }
            var_r11 += 0x10;
            temp_r1 = (u32) (sp4 + 1);
            sp4     = (u32) (temp_r1);
        } while (temp_r1 < sp8);
    }
    return (u16) (var_r4);
}
