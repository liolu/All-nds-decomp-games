/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202e720(void *arg0, u32 arg1, s32 arg2) {
    u8 *entry;
    u8 *ip;
    u8 *p;
    u32 val;

    entry = (u8 *) (M2C_FIELD(arg0, s32 *, 0x24) + arg2 * 0x18);
    if (entry[9] != 0 && arg1 < (u32) M2C_FIELD(arg0, s32 *, 0x20)) {
        ip  = (u8 *) (M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, u16 *, 0x1E) * arg1));
        p   = ip + *(u16 *) (entry + 0xA);
        val = ((u32) p[0] << 24) | ((u32) p[1] << 16) | ((u32) p[2] << 8) | p[3];
        if (val == 0) {
            return 0;
        }
        return M2C_FIELD(arg0, s32 *, 0xC) + val;
    }
    if (entry[8] != 0) {
        return M2C_FIELD(entry, s32 *, 0x10);
    }
    return 0;
}
