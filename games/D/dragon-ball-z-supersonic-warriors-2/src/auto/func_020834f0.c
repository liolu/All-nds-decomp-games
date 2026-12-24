/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020022ac();                                /* extern */

u8 func_020834f0(void) {
    u16 var_r0;

    var_r0 = (func_020022ac() >> 1) & 3;
    if ((u32) var_r0 >= 3U) {
        var_r0 = 2;
    }
    return (u8) var_r0;
}
