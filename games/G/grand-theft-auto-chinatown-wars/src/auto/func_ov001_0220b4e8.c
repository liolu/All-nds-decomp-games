/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ea8();           /* extern */
s32 func_02145878();                            /* extern */
extern void *data_ov001_0221d8c4;

s32 func_ov001_0220b4e8(s32 arg0) {
    u8 sp0;
    s32 temp_r1;
    s32 var_r2;
    u8 *var_r3;
    u8 temp_r0;
    void *temp_r2;

    temp_r2 = data_ov001_0221d8c4 + 8;
    temp_r1 = M2C_FIELD(data_ov001_0221d8c4, u8 *, 0x14) * 3;
    temp_r0 = *(u8 *) ((s8 *) temp_r2 + temp_r1);
    if ((temp_r0 != 0) && (temp_r0 != 0x20)) {
        return 1;
    }
    func_02136ea8(temp_r2 + temp_r1, &sp0, 3);
    var_r2                   = 0;
    M2C_FIELD(&sp0, s8 *, 3) = 0;
    var_r3                   = &sp0;
loop_4:
    if (*var_r3 == 0) {
        var_r2 += 1;
        *var_r3 = 0x20;
        var_r3 += 1;
        if (var_r2 < 3) {
            goto loop_4;
        }
    }
    if (func_02145878(&sp0) >= arg0) {
        return 1;
    }
    return 0;
}
