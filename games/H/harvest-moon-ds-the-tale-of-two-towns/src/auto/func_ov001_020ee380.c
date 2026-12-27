/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_0204293c;
extern M2C_UNK data_020496dc;

void func_ov001_020ee380(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 > arg1) {
        return;
    }
    do {
        if ((arg2 != 4) ||
            (((u32) (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020496dc + (var_r0 * 0x10))), s32 *, 0xC) << 0x1F) >> 0x1F) != 0)) {
            temp_r4                        = (var_r0 * 0x30) + (s32) &data_0204293c;
            M2C_FIELD(temp_r4, u8 *, 0x2F) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x2F) | arg2);
        }
        var_r0 += 1;
    } while (var_r0 <= arg1);
}
