/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020295f8();                                /* extern */
extern s32 data_020d6010;

s32 func_02028e2c(s32 arg0) {
    u8 var_r3;

    if (func_020295f8() == 0x64) {
        var_r3 = 0;
    loop_2:
        if (M2C_FIELD(((var_r3 * 0x2D8) + ((arg0 * 0x8E8) + data_020d6010)), u16 *, 0x254) & 0x200) {
            return 0;
        }
        var_r3 += 1;
        if ((u32) var_r3 >= 3U) {
            return 1;
        }
        goto loop_2;
    }
    return 0;
}
