/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

void func_ov002_020cb530(s32 arg0, u32 arg1) {
    s32 *var_r3;
    s32 temp_r4;
    void **temp_r0;

    if (arg1 < 1U) {
        return;
    }
    var_r3                                = NULL;
    M2C_FIELD((arg0 + arg1), s8 *, 0x228) = 0;
    if (arg1 <= 0x21U) {
        temp_r4 = arg1 - 1;
        temp_r0 = M2C_FIELD((arg0 + (temp_r4 * 4)), void ***, 0x110);
        if (temp_r0 == NULL) {
            return;
        }
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD((arg0 + (temp_r4 * 4)), s32 *, 0x110) = 0;
        return;
    }
    if (arg1 < 0x35U) {
        return;
    }
    if (arg1 >= 0x39U) {
        var_r3 = arg0 + 0xC88 + ((arg1 - 0x39) * 4);
    } else if (arg1 >= 0x35U) {
        var_r3 = arg0 + 0xC78 + ((arg1 - 0x35) * 4);
    }
    if (var_r3 != NULL) {
        *var_r3 = 0;
    }
}
