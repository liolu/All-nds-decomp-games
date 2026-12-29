/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x14];
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
    u16 unk_1e;
} Obj;

static inline s16 Swap16(s16 v) {
    return ((v >> 8) & 0xFF) | ((v << 8) & 0xFF00);
}

static inline s16 SwapU16(u16 v) {
    return ((v >> 8) & 0xFF) | ((v << 8) & 0xFF00);
}

s32 func_020ddb0c(u8 *hdr, s32 size, u8 *ver, u8 *flag);

s32 func_020dd9a0(u8 *hdr, s32 size, s16 *d0, s16 *d1) {
    u8 ver;
    u8 flag;

    if (func_020ddb0c(hdr, size, &ver, &flag) != 0) {
        return -1;
    }
    if (ver >= 4) {
        if (size < 0x20) {
            return -1;
        }
        if ((u16) SwapU16(*(u16 *) hdr) != 0x8000) {
            return -2;
        }
        if (Swap16(((Obj *) hdr)->unk_02) < 0x1C) {
            return -1;
        }
        d0[0] = SwapU16(((Obj *) hdr)->unk_18);
        d1[0] = SwapU16(((Obj *) hdr)->unk_1a);
        d0[1] = SwapU16(((Obj *) hdr)->unk_1c);
        d1[1] = SwapU16(((Obj *) hdr)->unk_1e);
    } else {
        d0[0] = d1[0] = d0[1] = d1[1] = 0;
    }
    return 0;
}
