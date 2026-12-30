/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 p0[4];
    u16 w;
    u8 p6[0xc - 6];
} Font;

typedef struct {
    Font *font;
    u8 *alloc;
    u8 *cur;
    u8 *end;
} Frame;

typedef struct {
    u8 p0[0x298];
    Font fonts[16];
    u16 flag;
    u16 cnt;
    u16 color;
    u8 p33e[0x342 - 0x33e];
    u16 depth;
    u8 p344[0x34c - 0x344];
    Frame frames[16];
    u16 num[4];
} MsgW;

typedef struct {
    u16 n;
    u8 w[1];
} LineOut;

typedef struct {
    u8 language;
    u8 color;
    u8 month;
    u8 day;
    u16 nick[10];
    u16 nickLen;
    u16 comment[26];
    u16 commentLen;
} OwnerInfo;

extern MsgW *data_ov000_0204d470;

void OS_FreeToHeap(s32, s32, void *);
u16 *OS_AllocFromHeap(s32, s32, s32);
void OS_GetOwnerInfo(OwnerInfo *);
u8 *ChgNumIPLtoUseFont(u16 *, u16 *, s32 *);
u8 *getNameString(s32, s32, s32 *);
u8 *getMessString(s32, s32, s32 *);
s32 setOneMojiChr1_x(s32, s32, u8 *, s32, s32);
s32 setOneMojiChr(s32, s32, u8 *, s32);

/* Frees the string owned by the current frame. */
static inline void FreeFrameString(void) {
    if (data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc != NULL) {
        OS_FreeToHeap(0, -1, data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc);
        data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc = NULL;
    }
}

u16 StringToChrData(u8 *str, u8 *end, u8 *dst, s32 x0, LineOut *out, s32 mode) {
    OwnerInfo info;
    u16 *buf;
    u16 v;
    u32 div;
    u16 *p;
    u32 i;
    s32 n;
    s32 j;
    s32 lenFc;
    s32 lenEa;
    s32 lenE9;
    u16 col;
    s32 done;
    Font *font;
    u16 x;
    u32 c;

    col                      = 0;
    font                     = data_ov000_0204d470->frames[data_ov000_0204d470->depth].font;
    out->n                   = col;
    out->w[0]                = col;
    done                     = col;
    data_ov000_0204d470->cnt = col;
    x                        = x0;
    for (;;) {
        while (str >= end || *str == 0xFF) {
            data_ov000_0204d470->flag &= ~2;
            if (data_ov000_0204d470->depth == 0) {
                done = 1;
                break;
            }
            if (data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc != NULL) {
                OS_FreeToHeap(0, -1, data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc);
                data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc = NULL;
            }
            data_ov000_0204d470->depth--;
            str  = data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur;
            end  = data_ov000_0204d470->frames[data_ov000_0204d470->depth].end;
            font = data_ov000_0204d470->frames[data_ov000_0204d470->depth].font;
        }
        if (done) {
            break;
        }
        c = *str;
        if (c >= 0xE0) {
            switch (c) {
                case 0xE0: {
                    u16 n;
                    if (x & 7) {
                        dst += 0x40;
                        data_ov000_0204d470->cnt++;
                        col += 0x40;
                    }
                    n = out->n;
                    str++;
                    out->n                   = n + 1;
                    x                        = x0;
                    out->w[n]                = data_ov000_0204d470->cnt;
                    data_ov000_0204d470->cnt = 0;
                    break;
                }
                case 0xF6:
                case 0xF7:
                case 0xF8:
                case 0xF9: {
                    v   = data_ov000_0204d470->num[c - 0xF6];
                    div = 10000;
                    buf = OS_AllocFromHeap(0, -1, 12);
                    p   = buf;
                    do {
                        u32 q = v / div;
                        *p    = (q << 8) + 0x1D00;
                        p++;
                        v = v - div * q;
                        div /= 10;
                    } while (div != 0);
                    for (i = 0; i < 4; i++) {
                        if (buf[i] != 0x1D00) {
                            break;
                        }
                    }
                    n = 5 - i;
                    for (j = 0; j < n; j++) {
                        buf[j] = buf[i + j];
                    }
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur  = str + 1;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].end  = end;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].font = font;
                    data_ov000_0204d470->depth++;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].font = font;
                    if (data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc != NULL) {
                        FreeFrameString();
                    }
                    if (data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc != NULL) {
                        FreeFrameString();
                    }
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc = (u8 *) buf;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur =
                        data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].end = (u8 *) (buf + n);
                    str = data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur;
                    end = data_ov000_0204d470->frames[data_ov000_0204d470->depth].end;
                    break;
                }
                case 0xFC: {
                    u8 *s;
                    data_ov000_0204d470->flag |= 2;
                    str++;
                    OS_GetOwnerInfo(&info);
                    s = ChgNumIPLtoUseFont(info.nick, &info.nick[info.nickLen], &lenFc);
                    if (s == NULL) {
                        break;
                    }
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur  = str;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].end  = end;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].font = font;
                    data_ov000_0204d470->depth++;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].font = font;
                    if (data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc != NULL) {
                        FreeFrameString();
                    }
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc = s;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur =
                        data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].end =
                        data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc + lenFc;
                    str = data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur;
                    end = data_ov000_0204d470->frames[data_ov000_0204d470->depth].end;
                    break;
                }
                case 0xE1: {
                    u16 w   = font->w;
                    MsgW *g = data_ov000_0204d470;
                    s32 t   = x + (g->cnt << 3);
                    {
                        s32 r = (w + t) / w;
                        x     = x + (r * w - t);
                    }
                    if (x & 0xF8) {
                        g->cnt += x >> 3;
                        dst += (x >> 3) << 6;
                        col += (x >> 3) << 6;
                        x &= 7;
                    }
                    str++;
                    break;
                }
                case 0xE8:
                    data_ov000_0204d470->color = str[1] + 1;
                    str += 2;
                    break;
                case 0xEA:
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur  = str + 4;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].end  = end;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].font = font;
                    data_ov000_0204d470->depth++;
                    font                                                         = &data_ov000_0204d470->fonts[str[1]];
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].font = font;
                    if (data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc != NULL) {
                        FreeFrameString();
                    }
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc =
                        getNameString(str[1], str[2] | (str[3] << 8), &lenEa);
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur =
                        data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].end =
                        data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc + lenEa;
                    str = data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur;
                    end = data_ov000_0204d470->frames[data_ov000_0204d470->depth].end;
                    break;
                case 0xE2:
                    str++;
                    break;
                case 0xE9:
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur  = str + 3;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].end  = end;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].font = font;
                    data_ov000_0204d470->depth++;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].font = font;
                    if (data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc != NULL) {
                        FreeFrameString();
                    }
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc =
                        getMessString(0, str[1] | (str[2] << 8), &lenE9);
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur =
                        data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc;
                    data_ov000_0204d470->frames[data_ov000_0204d470->depth].end =
                        data_ov000_0204d470->frames[data_ov000_0204d470->depth].alloc + lenE9;
                    str = data_ov000_0204d470->frames[data_ov000_0204d470->depth].cur;
                    end = data_ov000_0204d470->frames[data_ov000_0204d470->depth].end;
                    break;
                case 0xE3:
                    str++;
                    break;
                case 0xE4:
                    str++;
                    break;
                case 0xE5:
                    str++;
                    break;
                default:
                    str++;
                    break;
            }
        } else {
            u16 code = str[1] | (c << 8);
            u16 w;
            s32 t;
            if (mode) {
                w = setOneMojiChr1_x(code, data_ov000_0204d470->color, dst, x, 4);
            } else {
                w = setOneMojiChr(code, data_ov000_0204d470->color, dst, x);
            }
            t = x + w;
            dst += (t >> 3) << 6;
            data_ov000_0204d470->cnt += t >> 3;
            col += (t >> 3) << 6;
            x = t & 7;
            str += 2;
        }
    }
    if (x & 7) {
        col += 0x40;
        data_ov000_0204d470->cnt++;
    }
    {
        u16 n     = out->n;
        out->n    = n + 1;
        out->w[n] = data_ov000_0204d470->cnt;
    }
    return col;
}
