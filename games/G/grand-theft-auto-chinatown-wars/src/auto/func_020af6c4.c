/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001848();
s32 func_020fcde8();
extern M2C_UNK data_021ebfe0;

u32 func_020af6c4(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_r1;
    s32 temp_r3;
    s32 var_r0;
    u32 temp_r2;
    u32 var_r4;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x28);
    var_r4  = 0;
    if (var_r4 < temp_r2) {
        var_r1 = M2C_FIELD(arg0, s32 **, 0x2C);
        do {
            if (*var_r1 == 0) {
                var_r0 = func_02001848(0x218);
                if (var_r0 != 0) {
                    var_r0 = func_020fcde8(var_r0, arg1, (s32) arg0, arg2);
                }
                temp_r3                                                   = var_r4 * 4;
                *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 **, 0x2C) + temp_r3) = var_r0;
                M2C_FIELD(*(s32 *) ((s8 *) M2C_FIELD(arg0, s32 **, 0x2C) + temp_r3), s8 *, 0x1F) =
                    (s8) M2C_FIELD(&data_021ebfe0, s32 *, 0x34);
                M2C_FIELD(&data_021ebfe0, s32 *, 0x34) = 0;
                return var_r4;
            }
            var_r4 += 1;
            var_r1 = (s32 *) ((s8 *) var_r1 + 4);
        } while (var_r4 < temp_r2);
    }
    return -1U;
}
