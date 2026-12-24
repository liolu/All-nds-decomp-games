/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013c4();
s32 func_0200490c();
extern M2C_UNK data_02158b4c;
extern M2C_UNK data_027e0130;

void *func_0200b5a0(void *arg0, u8 arg1) {
    s32 var_r0;
    u32 var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158b4c;
    M2C_FIELD(arg0, u8 *, 0xC)     = arg1;
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        var_r0 = func_020013c4((s32) &data_027e0130, 0x40);
    } else {
        var_r0 = func_0200490c(0x40);
    }
    var_r2                    = 0;
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    do {
        *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 4) + var_r2) = 0;
        var_r2 += 1;
    } while (var_r2 < 0x40U);
    M2C_FIELD(arg0, s32 *, 8) = 0x40;
    return arg0;
}
