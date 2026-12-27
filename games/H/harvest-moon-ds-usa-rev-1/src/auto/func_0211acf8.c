#include "m2c.h"
typedef struct {
    s32 v;
    u16 pad;
    u16 f6;
    u16 f8;
    u16 fa;
    s32 fc;
    s32 x;
    s32 y;
} W;
typedef struct {
    u8 p0[0xFE0];
    s8 fe0;
    u8 p1[0x8e40 - 0xFE1];
    W w;
} G;
typedef struct {
    s32 x;
    s32 y;
    u8 p[5];
    u8 fd;
    u8 fe;
    u8 p2[0x2C - 0xF];
    s32 f2c;
} S;
typedef struct {
    u8 p[0x14];
    u16 w;
    u16 h;
} I;
extern G *data_021cba20;
extern u16 func_021024bc(void);
extern u16 func_021024d4(void);
extern s32 func_020f94c4(void *, s32, s32);
extern void func_020cb74c(s32, s32);
extern I *func_02123bd4(void *, s32);

static inline W *gw(void) {
    return &data_021cba20->w;
}

s32 func_0211acf8(S *s, void *obj, void *k, s32 a, s32 b) {
    W *p;
    data_021cba20->w.x = a;
    data_021cba20->w.y = b;
    s->x               = data_021cba20->w.x;
    s->y               = data_021cba20->w.y;
    s->fe |= 1;
    s->fd              = 1;
    data_021cba20->w.v = data_021cba20->fe0;
    s->f2c             = data_021cba20->w.v;
    p                  = &data_021cba20->w;
    if (data_021cba20->w.v > 0x39 && data_021cba20->w.v < 0x41) {
        p->f8 = func_021024bc();
        p     = &data_021cba20->w;
        p->fa = func_021024d4();
    }
    switch (func_020f94c4(k, a >> 11, b >> 11) & 0xF0) {
        case 0x60:
        case 0x70:
        case 0x80:
        case 0x90:
            func_020cb74c(0xA8, 3);
            data_021cba20->w.x = -1;
            data_021cba20->w.y = -1;
            s->fe &= ~1;
            s->fd               = 0;
            data_021cba20->w.f6 = 3;
            return 0;
    }
    p = gw();
    if (p->x > 0) {
        s32 lim = func_02123bd4(obj, 1)->w;
        p       = gw();
        if (p->x < lim << 11) {
            lim = func_02123bd4(obj, 1)->h;
            p   = gw();
            if (p->y < lim << 11 && p->y > 0) {
                goto ok;
            }
        }
    }
    p->x                = -1;
    data_021cba20->w.y  = -1;
    data_021cba20->w.f6 = 0;
    return 0;
ok:
    return 1;
}
