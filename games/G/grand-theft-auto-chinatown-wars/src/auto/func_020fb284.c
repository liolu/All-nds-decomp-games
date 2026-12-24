/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003208();
extern M2C_UNK data_021715c8;

s32 func_020fb284(void) {
    s32 sp8[25];
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u32 var_r1;
    u8 *var_r2;
    u8 temp_r0;

    var_r6 = 0x1FF8;
    var_r4 = 0;
    var_r7 = 8;
    do {
        var_r5 = var_r6;
        if (var_r6 > 0x64) {
            var_r5 = 0x64;
        }
        func_02003208((s32) &data_021715c8, var_r7, (s32) sp8, var_r5, /* extra? */ 1, /* extra? */ 0);
        var_r6 -= var_r5;
        var_r7 += var_r5;
        var_r1 = 0;
        if (var_r1 < (u32) var_r5) {
            var_r2 = sp8;
            do {
                temp_r0 = *var_r2;
                var_r1 += 1;
                var_r2 += 1;
                var_r4 += temp_r0;
            } while (var_r1 < (u32) var_r5);
        }
    } while (var_r6 > 0);
    return var_r4;
}
