/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02008798();                            /* extern */
extern s32 data_020d600c;

void func_02020590(void) {
    u8 var_r5;

    var_r5 = 0;
    do {
        if (M2C_FIELD((data_020d600c + (var_r5 * 4)), s32 *, 0x8F14) != 0) {
            func_02008798();
            M2C_FIELD((data_020d600c + (var_r5 * 4)), s32 *, 0x8F14) = 0;
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 8U);
}
