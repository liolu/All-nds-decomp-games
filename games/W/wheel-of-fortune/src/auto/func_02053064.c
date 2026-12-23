/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020076b8();                             /* extern */
extern M2C_UNK data_020f147c;

s32 func_02053064(s32 arg0) {
    s32 var_r4;
    s32 var_r5;
    void *temp_r6;

    var_r4 = 0;
loop_1:
    temp_r6 = (M2C_UNK *) ((s8 *) &data_020f147c + (var_r4 * 0x10));
    var_r5  = 1;
    if ((M2C_FIELD(temp_r6, s32 *, 4) == M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0xC)) &&
        (M2C_FIELD(temp_r6, s32 *, 8) != func_020076b8(M2C_FIELD(temp_r6, s32 *, 0)))) {
        var_r5 = 0;
    }
    if (var_r5 == 0) {
        return 0;
    }
    var_r4 += 1;
    if (var_r4 >= 2) {
        return 1;
    }
    goto loop_1;
}
