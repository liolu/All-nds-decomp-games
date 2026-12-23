/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020de974();     /* extern */
M2C_UNK func_020df758();                     /* extern */
s32 func_020ebaa0();                                /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */

void func_020df844(s32 arg0, u8 *arg1, u32 arg2) {
    s16 sp8;
    s32 sp4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r5;
    u32 var_r6;
    u8 *var_r4;

    var_r5 = arg0;
    var_r4 = arg1;
    var_r6 = arg2;
    if (var_r6 != 0) {
        if (1 & var_r5) {
            func_020df758(arg0, *var_r4);
            var_r4 += 1;
            var_r5 += 1;
            var_r6 -= 1;
        }
        if (!(1 & (s32) var_r4)) {
            temp_r7 = var_r6 & ~1;
            if (temp_r7 != 0) {
                sp4 = func_020ecc20();
                if (func_020ebaa0() == 1) {
                    func_020de974(0, (u32) (var_r5 << 0xF) >> 0x10, (s32) var_r4, (u32) (temp_r7 << 0xF) >> 0x10, 0);
                }
                func_020ecc34(sp4);
                var_r4 += temp_r7;
                var_r5 += temp_r7;
                var_r6 -= temp_r7;
            }
        } else if (var_r6 >= 2U) {
            do {
                sp8       = M2C_FIELD(var_r4, u8 *, 0) | (M2C_FIELD(var_r4, u8 *, 1) << 8);
                temp_r7_2 = func_020ecc20();
                if (func_020ebaa0() == 1) {
                    func_020de974(0, (u32) (var_r5 << 0xF) >> 0x10, (s32) &sp8, 1U, 0);
                }
                func_020ecc34(temp_r7_2);
                var_r6 -= 2;
                var_r4 += 2;
                var_r5 += 2;
            } while (var_r6 >= 2U);
        }
        if (var_r6 != 0) {
            func_020df758(var_r5, *var_r4);
        }
    }
}
