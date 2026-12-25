/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
} V16;

typedef struct {
    u8 pad_00[0x0E];
    u16 f0E;
    u16 f10;
    u8 pad_12[0x14 - 0x12];
    u8 *f14;
} Q;
s32 func_02021f74(Q *arg0, V16 *arg1) {
    u16 cur;
    u16 old;
    V16 *ip;

    cur = arg0->f10;
    if (cur >= arg0->f0E) {
        return 0xFFFE;
    }
    ip                          = (V16 *) (arg0->f14 + cur * 0x14);
    *ip                         = *arg1;
    *(u16 *) ((u8 *) ip + 0x10) = 0xFFFF;
    old                         = arg0->f10;
    arg0->f10                   = (u16) (old + 1);
    return old;
}
