/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0201dfd4(s32 arg0, void *arg1, void *arg2, void *arg3, s32 arg4) {
    u32 temp_r5;
    u32 var_r0;
    u8 *var_r3;
    u8 *var_r6;
    u8 temp_r1;
    u8 temp_r2;

    var_r0  = M2C_FIELD(arg2, u32 *, 0xC);
    temp_r5 = var_r0 + M2C_FIELD(arg2, s32 *, 8);
    var_r3  = M2C_FIELD(arg3, u8 **, 8);
    var_r6  = M2C_FIELD(arg1, u8 **, 8);
    if (var_r0 < temp_r5) {
        do {
            temp_r2 = M2C_FIELD(var_r0, u8 *, 0);
            if (temp_r2 == 0) {
                temp_r1 = M2C_FIELD(var_r0, u8 *, 1);
                var_r0 += 2;
                var_r3 += temp_r1;
                var_r6 += temp_r1;
            } else {
                if ((s32) *var_r3 <= arg4) {
                    *var_r6 = temp_r2;
                }
                var_r6 += 1;
                var_r3 += 1;
                var_r0 += 1;
            }
        } while (var_r0 < temp_r5);
    }
}
