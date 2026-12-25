/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} S;

u32 func_ov002_020e6df0(S *arg0) {
    u32 v = arg0->unk_30;
    if (v >= 0xC8) {
        v = 0xC6;
    }
    if (v != 0) {
        v = (v << 0xF) >> 0x10;
    }
    return v;
}
