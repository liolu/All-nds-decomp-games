#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
} P;
typedef struct {
    u8 pad0[0x11];
    u8 flags : 6;
    u8 : 2;
    u8 a : 3;
    u8 b : 3;
    u8 : 2;
    u8 c : 3;
    u8 d : 3;
    u8 : 2;
    u8 e : 3;
    u8 f : 3;
    u8 : 2;
    u8 pad15[3];
} R;
extern u8 *data_021cf9ac;
P func_020c3554(s8 *);
void func_0211b6f4(s32, s8 *, s32, s32);
void func_020c13f8(s8 *);
void func_020c3184(s8 *self, s32 unused, s8 *n) {
    R *r = (R *) (data_021cf9ac + 0x33c + 0x5c00) + (*(s32 *) (self + 4) - 0x38);
    P p;
    if (!(r->flags & 1)) {
        r->flags += 1;
        r->a = 0;
        if (--*n == 0) {
            goto done;
        }
    }
    if (!(r->flags & 2)) {
        r->flags += 2;
        r->b = 0;
        if (--*n == 0) {
            goto done;
        }
    }
    if (!(r->flags & 4)) {
        r->flags += 4;
        r->c = 0;
        if (--*n == 0) {
            goto done;
        }
    }
    if (!(r->flags & 8)) {
        r->flags += 8;
        r->d = 0;
        if (--*n == 0) {
            goto done;
        }
    }
    if (!(r->flags & 16)) {
        r->flags += 16;
        r->e = 0;
        if (--*n == 0) {
            goto done;
        }
    }
    if (!(r->flags & 32)) {
        r->flags += 32;
        r->f = 0;
        if (--*n == 0) {
            goto done;
        }
    }
done:
    p = func_020c3554(self);
    func_0211b6f4(p.a, self + 0x20, *(u8 *) (self + 8), *(u8 *) (self + 9));
    func_020c13f8(self);
}
