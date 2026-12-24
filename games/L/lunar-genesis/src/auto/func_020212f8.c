/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u16 func_020212f8(s32 arg0, s32 arg1) {
    u16 var_r0;

    var_r0 = arg1 & ~0xF0;
    if (arg1 & 0x10) {
        var_r0 |= 0x20;
    }
    if (arg1 & 0x20) {
        var_r0 |= 0x10;
    }
    if (arg1 & 0x80) {
        var_r0 |= 0x40;
    }
    if (arg1 & 0x40) {
        var_r0 |= 0x80;
    }
    return var_r0;
}
