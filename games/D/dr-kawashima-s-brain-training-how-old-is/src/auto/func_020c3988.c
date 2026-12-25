/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u16 func_020c3988(u8 *arg0, s32 arg1, s32 arg2) {
    s32 idx  = (arg2 + (arg1 * 2) - 1) * 2;
    u8 *base = arg0 + *(s32 *) (arg0 + 0x20);
    return *(u16 *) (base + idx);
}
