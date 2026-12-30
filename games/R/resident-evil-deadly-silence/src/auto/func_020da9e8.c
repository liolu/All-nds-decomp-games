/* compiler: 1.2/sp2p3 */
#include "m2c.h"

static inline s32 Get16(u8 *p) {
    return p[0] | (p[1] << 8);
}

static inline u32 Get32(u8 *p) {
    return p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
}

static inline s32 Swap16(s32 v) {
    return ((v >> 8) & 0xFF) | ((v << 8) & 0xFF00);
}

static inline s32 Swap32(s32 v) {
    return ((v << 8) & 0xFF0000) | (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00)) | (v << 24);
}

static inline u32 SwapU32(u32 v) {
    return ((v << 8) & 0xFF0000) | (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00)) | (v << 24);
}

static inline s32 ReadChunk(u8 *p, u32 *id, s32 *len) {
    if (id == 0 || len == 0) {
        return -1;
    }
    *id  = Get32(p);
    *len = Swap32(Get32(p + 4));
    return 0;
}
u8 *func_020da9e8(u8 *hdr, s32 *freq, s32 *ch, s32 *bit, s32 *num) {
    u8 *p;
    u16 exp;
    u32 magic;
    u8 *end;
    u8 *data;
    u32 ofst;
    s32 total;
    s32 size;
    u32 form;
    s32 comm;
    u16 man;
    u32 tag;
    s32 ssnd;

    comm = 0;
    ssnd = 0;
    data = 0;
    if (ReadChunk(hdr, &magic, &total) < 0) {
        return 0;
    }
    form = Get32(hdr + 8);
    p    = &hdr[12];
    if (magic != 0x4D524F46) {
        return 0;
    }
    if (form != 0x46464941) {
        return 0;
    }
    end = p + total - 4;
    while (p < end) {
        if (ReadChunk(p, &tag, &size) < 0) {
            return 0;
        }
        p += 8;
        switch (tag) {
            case 0x4D4D4F43:
                if (comm == 0) {
                    if (size < 0x12) {
                        return 0;
                    }
                    comm  = 1;
                    *ch   = Get16(p);
                    *ch   = Swap16(*ch);
                    *num  = Get32(p + 2);
                    *num  = Swap32(*num);
                    *bit  = Get16(p + 6);
                    *bit  = Swap16(*bit);
                    exp   = Get16(p + 8);
                    man   = Get16(p + 10);
                    exp   = Swap16(exp);
                    man   = Swap16(man);
                    *freq = (s32) man >> (0x400E - exp);
                    p += 0x12;
                    if (ssnd != 0) {
                        return data;
                    }
                }
                break;
            case 0x444E5353:
                if (ssnd == 0) {
                    ofst = SwapU32(Get32(p));
                    p += 4;
                    data = p + ofst;
                    ssnd = 1;
                    if (comm != 0) {
                        return data;
                    }
                }
                break;
            default:
                p += (size + 1) & ~1;
                break;
        }
    }
    return data;
}
