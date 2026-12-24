/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136ea8();
s32 func_02141cfc();
extern M2C_UNK data_021fcbc4;

s32 func_02141c9c(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r7;
    u8 temp_r5;

    if (M2C_FIELD(&data_021fcbc4, s32 *, 4) == 0) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, u8 *, 2);
    if ((s32) temp_r5 > (s32) M2C_FIELD(&data_021fcbc4, s32 *, 0xC)) {
        return 0;
    }
    temp_r7 = arg1 - 1;
    temp_r4 = temp_r7 << 5;
    func_02136ea8((s32) (arg0 + 3),
                  M2C_FIELD(&data_021fcbc4, s32 *, 4) + temp_r4 + (temp_r5 * M2C_FIELD(&data_021fcbc4, s32 *, 8)),
                  M2C_FIELD(&data_021fcbc4, s32 *, 8));
    temp_r2                             = M2C_FIELD(&data_021fcbc4, s32 *, 4) + 0x1E0;
    temp_r1                             = temp_r7 * 4;
    *(s32 *) ((s8 *) temp_r2 + temp_r1) = *(s32 *) ((s8 *) temp_r2 + temp_r1) | (1 << temp_r5);
    if (func_02141cfc(arg1) != 0) {
        return M2C_FIELD(&data_021fcbc4, s32 *, 4) + temp_r4;
    }
    return 0;
}
