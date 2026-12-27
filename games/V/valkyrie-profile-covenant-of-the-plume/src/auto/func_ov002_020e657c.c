/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u16 a, b, c;
} T6;
typedef struct {
    u16 a, b;
} T4;
extern T6 data_ov002_020f3f3c[];
extern T6 data_ov002_020f3f3e[];
extern T4 data_ov002_020f1f0e[];
extern T4 data_ov002_020f1f10[];

static inline void Put(u16 *o, u16 v) {
    *o = v;
}
static inline void Glyph(u16 *o, int n) {
    u16 v = *o;
    if (v != 0) {
        *o = v + 0x20;
    } else {
        *o = n;
    }
}
static inline u16 *Glyph2(u16 *o, int n) {
    u16 v = *o;
    *o    = v != 0 ? v + 0x20 : n;
    return o + 1;
}
static inline void Glyph3(u16 **p, int n) {
    u16 *o = *p;
    *o     = *o != 0 ? *o + 0x20 : n;
    *p     = o + 1;
}
static inline int Full(int v) {
    return v >> 3;
}
static inline u8 Full8(int v) {
    return v >> 3;
}
void func_ov002_020e657c(void *self, s32 base, s32 value, s32 pal, u16 *out) {
    if (value < 3) {
        if (value == 0) {
            return;
        }
        if (out[0] != 0) {
            return;
        }
        out[0] = (base + data_ov002_020f3f3c[value].a + 0x10) | (pal << 0xC);
        out[1] = (base + data_ov002_020f3f3e[value].a + 0x10) | (pal << 0xC);
        return;
    } else {
        s32 full;
        s32 i;
        s32 rest;
        rest = (value - 3);
        if (*out != 0) {
            *out++ += 0x20;
        } else {
            *out++ = (base + 0x12) | (pal << 0xC);
        }
        full = rest >> 3;
        for (i = 0; i < full; i++, out++) {
            if (*out == 0) {
                *out = (base + 0x1D) | (pal << 0xC);
            } else {
                *out = *out + 0x20;
            }
        }
        {
            s32 part = rest & 7;
            s32 idx  = part + 3;
            if (*out != 0) {
                s32 have = (*out & 0xF) - 5;
                if (have < part) {
                    *out += ((part - have) << 5) + 0x20;
                }
            } else {
                *out = (base + data_ov002_020f1f0e[idx].a + 0x10) | (pal << 0xC);
            }
            if (out[1] == 0 && data_ov002_020f1f10[idx].a != 0) {
                out[1] = (base + data_ov002_020f1f10[idx].a + 0x10) | (pal << 0xC);
            }
        }
    }
}
