/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair8;

void func_0205f698(u8 *arg0, u8 *arg1) {
    u8 lo;
    u8 hi;
    u8 f;
    u8 flags;
    u8 flags2;

    *(u64 *) (arg0 + 0x14) = *(u64 *) arg1;
    f                      = arg1[0xF];
    if (f & 0x80) {
        lo = (u8) (f & 7);
        hi = (u8) ((((s32) f) >> 4) & 7);
    } else {
        lo = f;
        hi = f;
    }
    flags  = 0;
    flags2 = flags;
    if (lo != 2) {
        flags |= 1;
    }
    if (hi != 2) {
        flags |= 2;
    }
    *(s32 *) (arg0 + 0x1C) = flags;
    if (lo == 1) {
        flags2 |= 1;
    }
    if (hi == 1) {
        flags2 |= 2;
    }
    *(s32 *) (arg0 + 0x20) = flags2;
}
