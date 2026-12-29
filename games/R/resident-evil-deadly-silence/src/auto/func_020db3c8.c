/* compiler: 1.2/sp2p3 */
#include "m2c.h"

static inline u32 Get32(u8 *p) {
    return p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
}

static inline u32 Swap32(u32 v) {
    return ((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 8) & 0xFF0000) | (v << 24);
}

static inline s32 SwapS32(s32 v) {
    return ((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 8) & 0xFF0000) | (v << 24);
}

u8 *func_020db3c8(u8 *hdr, s32 size, s32 *freq, s32 *ch, s32 *bit, s32 *num, s32 *fmt) {
    u32 magic;
    s32 ofst;
    s32 len;
    s32 enc;

    magic = Get32(hdr);
    if (magic != 0x64732E && magic != 0x646E732E) {
        return 0;
    }
    ofst = Swap32(Get32(hdr + 4));
    if (ofst > size) {
        return 0;
    }
    len = Swap32(Get32(hdr + 8));
    enc = Swap32(Get32(hdr + 12));
    switch (enc) {
        case 1:
            *fmt = 2;
            *bit = 8;
            break;
        case 2:
            *fmt = 1;
            *bit = 8;
            break;
        case 3:
            *fmt = 0;
            *bit = 16;
            break;
        default:
            return 0;
    }
    *freq = Get32(hdr + 16);
    *freq = SwapS32(*freq);
    *ch   = Get32(hdr + 20);
    *ch   = SwapS32(*ch);
    if (*fmt == 2) {
        *num = len / *ch;
    } else if (*fmt == 1) {
        *num = len / *ch;
    } else if (*fmt == 0) {
        *num = len / 2 / *ch;
    } else {
        *num = 0x7FFF0000;
    }
    return hdr + ofst;
}
