/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void *data_020bd660;

s32 func_ov002_020ce518(void *arg0, s32 arg1) {
    s32 ret;
    s32 n;
    s32 i;
    u8 *cnt;
    u8 v;

    ret = 1;
    i   = 0;
    n   = M2C_FIELD(data_020bd660, u8 *, 0x26E);
    if (n > 0) {
        do {
            if (arg1 == *((u8 *) data_020bd660 + (i << 7) + 0x518)) {
                cnt = (u8 *) arg0 + 0xB8;
                v   = cnt[i];
                if (v >= M2C_FIELD(arg0, u8 *, 0x93)) {
                    ret = 0;
                } else if (M2C_FIELD(arg0, u16 *, 0xA2) == 8) {
                    cnt[i] = (u8) (v + 1);
                }
                break;
            }
            i += 1;
        } while (i < n);
    }
    return ret;
}
