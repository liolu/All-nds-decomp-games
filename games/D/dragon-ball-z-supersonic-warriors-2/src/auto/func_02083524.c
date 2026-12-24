/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020022ac();                                /* extern */

u8 func_02083524(void) {
    u16 var_r0;

    var_r0 = func_020022ac() & 1;
    if ((u32) var_r0 >= 2U) {
        var_r0 = 1;
    }
    return (u8) var_r0;
}
