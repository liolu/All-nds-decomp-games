/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u16 flags;
    u16 dir;
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fa;
    s16 fc;
    u16 fe;
    u16 f10;
    s16 f12;
    s16 f14;
    u16 f16;
    s16 f18;
    u16 pad;
    s32 f1c;
} W;
typedef struct {
    u8 flags;
    u8 mask;
    u8 pad[2];
    W w[3];
    u8 pad2[0xc4 - 0x64];
    u8 c4;
    u8 c5;
    u8 c6;
    u8 c7;
    s32 c8;
    s32 cc;
    s32 d0;
    s32 d4;
    s32 d8;
} G;
extern G data_022c1f6c;
void func_0213e93c(s32, s32);
s8 *func_02121114(s32, s32);
void func_020ee128(void);
static inline void set(s32 v) {
    data_022c1f6c.d8 = v;
}
static inline void load(s32 arg) {
    s8 *p;
    if (arg == 0) {
        set(0);
        return;
    }
    p = func_02121114(arg, 1);
    set((*(s16 *) (p + 0x1A) << 16) + *(s16 *) (p + 0x18));
}
void func_020ed7b8(s32 arg) {
    s32 i;
    W *w;
    load(arg);
    if (data_022c1f6c.flags & 2) {
        data_022c1f6c.c8 += data_022c1f6c.cc;
        func_0213e93c(0x04000050, data_022c1f6c.c8 >> 8);
        if (data_022c1f6c.d0 == data_022c1f6c.c8) {
            data_022c1f6c.flags &= ~2;
        }
    }
    if (data_022c1f6c.flags & 4) {
        w = data_022c1f6c.w;
        for (i = 0; i < 3; i++, w++) {
            w->f1c += w->f18;
            if (w->flags & 1) {
                if (w->flags & 2) {
                    if (w->dir == 0) {
                        w->f6 -= w->fe;
                        if (w->f6 <= 0) {
                            w->flags &= ~1;
                            w->flags |= 0x10;
                        }
                    } else {
                        w->f8 += w->fe;
                        if (w->f8 >= 0xFF) {
                            w->flags &= ~1;
                            w->flags |= 0x10;
                        }
                    }
                } else {
                    if (w->dir == 0) {
                        w->f8 -= w->fe;
                    } else {
                        w->f6 += w->fe;
                    }
                    if (w->f6 >= w->f8) {
                        w->f6 = 0;
                        w->f8 = 0;
                        w->flags &= ~1;
                        data_022c1f6c.mask &= ~(1 << i);
                    }
                }
            }
            if (data_022c1f6c.mask == 0) {
                data_022c1f6c.flags &= ~4;
            }
            if (w->flags & 4) {
                if (w->flags & 8) {
                    w->fa -= 4;
                    w->fc += 4;
                    if (w->fa <= w->f4) {
                        w->fa = w->f4;
                        w->fc = w->f4 + 0x20;
                        w->flags &= ~4;
                    }
                } else {
                    w->fa += 4;
                    w->fc -= 4;
                    if (w->fc - w->fa <= 2) {
                        w->fa = w->f4 + 0xF;
                        w->fc = w->fa + 2;
                        w->flags &= ~4;
                    }
                }
            }
            if (w->flags & 0x20) {
                if (w->dir == 0) {
                    w->f12 -= w->f16;
                } else {
                    w->f12 += w->f16;
                }
                w->f14 -= w->f16;
                if (w->f14 <= 0) {
                    w->flags &= ~0x20;
                }
            }
        }
        data_022c1f6c.c6 = 1;
    }
    if (data_022c1f6c.flags == 0x80) {
        func_020ee128();
    }
}
