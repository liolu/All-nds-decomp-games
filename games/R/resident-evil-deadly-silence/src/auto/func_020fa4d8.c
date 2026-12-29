/* compiler: 1.2/sp2p3 */
#include "m2c.h"

static inline u16 Mix(u32 v0, u16 v1, u32 w0, u32 w1, u32 sh) {
    u32 g  = (v0 & 0x3E0) * w0 + (v1 & 0x3E0) * w1;
    u32 rb = (v0 & 0x7C1F) * w0 + (v1 & 0x7C1F) * w1;

    return (rb >> sh & 0x7C1F) | (g >> sh & 0x3E0);
}

u16 func_020fa4d8(const void *data, u32 info, u32 frame) {
    const u16 *p;
    u32 last;
    u32 idx;
    u32 idx2;
    u32 a;
    u32 b;
    u32 rb;
    u32 g;

    if (info & 0x20000000) {
        return (u16) info;
    }
    p = (const u16 *) ((const u8 *) data + (info & 0xFFFF));
    if ((info & 0xC0000000) == 0) {
        return p[frame];
    }
    last = (info & 0x1FFF0000) >> 16;
    if (info & 0x40000000) {
        if (frame & 1) {
            if (frame > last) {
                return p[(s32) (last >> 1) + 1];
            }
            idx = frame >> 1;
        } else {
            return p[(s32) (frame >> 1)];
        }
    } else {
        if (frame & 3) {
            if (frame > last) {
                return *(u16 *) ((u8 *) p + (last >> 2) * 2 + (frame & 3) * 2);
            }
            if (frame & 1) {
                if (frame & 2) {
                    idx2 = frame >> 2;
                    idx  = idx2 + 1;
                } else {
                    idx  = frame >> 2;
                    idx2 = idx + 1;
                }
                return Mix(p[idx], p[idx2], 3, 1, 2);
            }
            idx = frame >> 2;
        } else {
            return p[(s32) (frame >> 2)];
        }
    }
    a  = p[idx];
    b  = p[idx + 1];
    g  = ((a & 0x3E0) + (b & 0x3E0)) >> 1;
    rb = ((a & 0x7C1F) + (b & 0x7C1F)) >> 1;
    return (u16) ((rb & 0x7C1F) | (g & 0x3E0));
}
