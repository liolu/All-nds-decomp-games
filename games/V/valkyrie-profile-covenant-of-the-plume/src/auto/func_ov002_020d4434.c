/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sub {
    u8 unk_00[0x14];
    s32 unk_14;
} Sub;

typedef struct Obj {
    u8 unk_00[0xCC];
    Sub *sub;
    u8 unk_D0[0x10C - 0xD0];
    s16 unk_10C;
} Obj;

s32 func_ov002_020d4434(Obj *arg0, s32 arg1) {
    s32 p   = arg1 * arg0->sub->unk_14;
    u32 sgn = (u32) p >> 0x1F;

    arg0->unk_10C = (s16) (p / 100);
    return (s32) sgn;
}
