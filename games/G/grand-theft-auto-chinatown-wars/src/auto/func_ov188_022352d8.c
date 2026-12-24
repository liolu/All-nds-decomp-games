/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov188_022352d8(s32 arg0, s32 arg1) {
    s32 var_r3;
    u8 var_r4;
    s32 var_r1;
    s32 var_r2;
    s32 var_r5;
    u8 var_r3_2;

    var_r1 = arg1;
    var_r4 = 0;
    var_r3 = 0;
    var_r5 = var_r1;
    do {
        if (*(M2C_UNK *) var_r5 != -1) {
            var_r4 += 1;
        }
        var_r3 += 1;
        var_r5 += 4;
    } while (var_r3 < 6);
    var_r3_2 = 0;
    var_r2   = 0;
    do {
        if (M2C_FIELD(var_r1, s32 *, 0x30) != 0) {
            var_r3_2 += 1;
        }
        var_r2 += 1;
        var_r1 += 4;
    } while (var_r2 < 6);
    if ((s32) (var_r4 + var_r3_2) < 6) {
        return 1;
    }
    return 0;
}
