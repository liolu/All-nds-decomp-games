/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020629e8(u32 arg0) {
    s32 *var_r2;

    if ((arg0 >> 0xA) & 1) {
        var_r2 = (s32 *) 0x04001000;
    } else {
        var_r2 = (s32 *) 0x04000000;
    }
    *var_r2 = (*var_r2 & ~0x1F00) | ((arg0 & 0x1F) << 8);
}
