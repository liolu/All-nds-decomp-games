/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020d600c;

void func_02021508(s32 arg0) {
    s32 temp_lr;
    u8 var_r4;

    var_r4 = 0;
    do {
        temp_lr = (var_r4 * 0x164) + data_020d600c;
        if ((M2C_FIELD(temp_lr, u8 *, 4) != 0) && (arg0 == M2C_FIELD(temp_lr, u8 *, 0x1A))) {
            M2C_FIELD(temp_lr, u8 *, 4) = 2U;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 0x30U);
}
