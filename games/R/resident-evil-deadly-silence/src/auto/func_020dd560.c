/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

static inline s16 Swap16(s16 v) {
    return ((v >> 8) & 0xFF) | ((v << 8) & 0xFF00);
}

static inline s16 SwapU16(u16 v) {
    return ((v >> 8) & 0xFF) | ((v << 8) & 0xFF00);
}

static inline s32 GetBe32(u8 *p) {
    return (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
}

typedef struct {
    u8 b[16];
} Bytes16;

s32 func_020ddb0c(u8 *hdr, s32 size, u8 *ver, u8 *flag);

s32 func_020dd560(u8 *hdr, s32 size, s32 *len, Bytes16 *id, s16 *vol, s16 *pan) {
    u8 ver;
    u8 flag;
    s32 ofst;
    s32 ret;
    s32 v;

    *len = 0;
    ret  = func_020ddb0c(hdr, size, &ver, &flag);
    if (ret != 0) {
        return ret;
    }
    ofst = 0x18;
    ofst += 0x24;
    if (ver == 4) {
        ofst += 0xC;
    }
    if (size < ofst) {
        return -1;
    }
    if ((u16) SwapU16(*(u16 *) hdr) != 0x8000) {
        return -2;
    }
    if (Swap16(((Obj *) hdr)->unk_02) < ofst - 4) {
        return -1;
    }
    ofst = 0x14;
    if (ver == 4) {
        ofst += 0xC;
    }
    v = Swap16(*(s16 *) (hdr + ofst + 2));
    ofst += 4;
    if (v != 0) {
        ofst += 0x14;
    }
    if ((GetBe32(hdr + ofst)) != 0x41494E46) {
        return -2;
    }
    v      = *(s32 *) &hdr[ofst + 4];
    *len   = ((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 8) & 0xFF0000) | (v << 24);
    *id    = *(Bytes16 *) ((u32) hdr + (ofst + 8));
    *vol   = Swap16(*(s16 *) ((u32) hdr + ofst + 0x18));
    pan[0] = Swap16(*(s16 *) ((u32) hdr + ofst + 0x1C));
    pan[1] = Swap16(*(s16 *) ((u32) hdr + ofst + 0x1E));
    return 0;
}
