/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_ov008_020d32e4;

s32 func_ov008_020c5074(void *arg0) {
    s32 n;
    u8 *p;
    u8 *q;
    u8 i;

    n = 0;
    p = M2C_FIELD(arg0, u8 **, 0x2C);
    q = &data_ov008_020d32e4;
    i = 0;
    do {
        if (*p == *q) {
            n += 1;
        }
        p += 1;
        q += 1;
        i = i + 1;
    } while (i < 0x18);
    if (n == 0x18) {
        return 2;
    }
    if (n >= 0xC) {
        return 4;
    }
    return 3;
}
