#include "m2c.h"
typedef union {
    struct {
        u8 type : 3;
        u8 a : 3;
        u8 f : 1;
    } b;
    struct {
        u32 type : 3;
        u32 p : 21;
        u32 v : 3;
    } w;
} C;
typedef struct {
    s16 x, y;
} P;
void *func_020a8470(s32, s32, s32);
C *func_020a858c(void *, s32, s32 *, s32 *);
extern P data_02147374[];
s32 func_020a6b80(u8 *arg0, s32 arg1, s32 x, s32 y) {
    s32 px;
    s32 py;
    P *d;
    s32 i;
    d = data_02147374;
    for (i = 0; i < 4; i++) {
        void *o;
        px = x + d->x;
        py = y + d->y;
        d++;
        o = func_020a8470(arg1, px, py);
        if (o) {
            C *c = func_020a858c(o, arg1, &px, &py);
            if (c->b.type == 2 && c->w.v >= 2) {
                return 0;
            }
        }
    }
    *arg0 &= ~0x40;
    return 1;
}
