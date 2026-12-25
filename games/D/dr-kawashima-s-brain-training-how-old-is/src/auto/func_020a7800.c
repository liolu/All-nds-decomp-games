/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a7800(u8 *arg0, u32 arg1, s32 arg2) {
    u32 r   = (arg1 - 1) % 18;
    s32 *p  = (s32 *) (arg0 + r * 0x18);
    s32 idx = arg2 - 1;

    if (arg1 == (u32) (p + idx)[0x24BC]) {
        return 1;
    }
    return 0;
}
