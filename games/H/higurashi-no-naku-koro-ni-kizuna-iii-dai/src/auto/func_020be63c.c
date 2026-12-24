#include "m2c.h"

s32 func_0207e5b8();
extern void *data_020f9f84;
extern u16 data_0210f324;
extern u16 data_0210f328;
extern M2C_UNK data_021137e4;

s16 func_020be63c(void) {
    M2C_UNK *var_r4;
    s32 var_r7;

    var_r4 = &data_021137e4;
    if (((u32) (data_0210f328 << 0x13) >> 0x1F) != 0) {
        var_r7 = 0;
    loop_2:
        if ((M2C_FIELD(var_r4, u16 *, 4) & 0x4000) && (func_0207e5b8(var_r4, 0x10, 0x28) & 1)) {
            M2C_FIELD(data_020f9f84, s8 *, 0x24) = 1;
            return var_r7;
        }
        var_r7 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0x40);
        if ((s32) var_r7 >= 1) {
            goto block_6;
        }
        goto loop_2;
    }
block_6:
    if (((u32) (data_0210f328 << 0x13) >> 0x1F) != 0) {
        return -1;
    }
    if (((u32) (data_0210f324 << 0x1B) >> 0x1F) == 0) {
        return -1;
    }
    M2C_FIELD(data_020f9f84, s8 *, 0x24) = 1;
    return 0;
}
