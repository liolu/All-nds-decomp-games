/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0206454c(void *arg0, s32 arg1) {
    u32 cur;
    u32 nxt;
    s32 res;

    cur = *(u32 *) ((u8 *) arg0 + 0x18);
    nxt = cur + arg1;
    if (nxt >= *(u32 *) ((u8 *) arg0 + 0x14)) {
        return 0;
    }
    res                           = *(s32 *) ((u8 *) arg0 + 0x10) + (cur * 8);
    *(u32 *) ((u8 *) arg0 + 0x18) = nxt;
    return res;
}
