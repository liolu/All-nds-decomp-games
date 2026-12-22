/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020335cc();               /* extern */

u8 func_0203361c(s32 arg0, s32 arg1) {
    s32 temp_ip;
    u8 var_r4;

    temp_ip = (arg1 & 7) * 4;
    var_r4  = (u8) ((u32) (M2C_FIELD((arg0 + ((arg1 >> 3) * 4)), s32 *, 0x274) & (0xF << temp_ip)) >> temp_ip);
    if ((u32) var_r4 > 9U) {
        var_r4 = 9;
        func_020335cc(arg0, arg1, 9);
    }
    return var_r4;
}
