#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    u8 p[4];
    s8 b0c;
    u8 p0d;
    s8 b0e;
} D;
typedef struct {
    u8 p[4];
    u32 k;
} O;
typedef struct {
    u8 x;
    u8 y;
    u16 h;
} R;
extern R *func_020c6f98(void);
extern void func_02130d68(s32, s32, s32, s32, s32);
extern void func_02130dfc(s32, s32, s32, void *);
extern void func_020f9528(O *, s32, s32, s32, s32, s32, s32);
void func_020fcc8c(D *d, O *o, s32 a) {
    R *r;
    u16 h;
    d->b0e = 0;
    switch (o->k) {
        default:
            return;
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
        case 9:
            r = func_020c6f98();
            h = r->h;
            if (h == 0) {
                return;
            }
            func_02130d68(h, 0, 0x120, 0xF, a);
            func_02130dfc(h, 0x120, 0xF, d);
            d->x   = (r->x + 1) << 12;
            d->y   = (r->y + 1) << 12;
            d->b0c = 3;
            d->b0e = 1;
            func_020f9528(o, r->x * 2 + 1, r->y * 2 + 1, 2, 2, 1, 1);
            return;
    }
}
