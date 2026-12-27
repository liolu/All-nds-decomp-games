#include "m2c.h"
typedef struct {
    u8 type : 3;
    u8 f3 : 1;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
    u8 pad[3];
} T;
typedef struct {
    u32 lo : 5;
    u32 mid : 22;
    u32 h : 2;
    u32 top : 3;
} W;
typedef struct {
    u32 lo : 24;
    u32 z : 3;
    u32 rest : 5;
} Z;
typedef struct R {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
    T *map;
} R;
extern u32 func_020c9f5c(void);
extern void func_020bd60c(void *, s32, s32, s32, s32);
void func_020bf888(s32 a, R *r, R *end, u32 n) {
    for (; r < end; r++) {
        T *t  = r->map;
        T *te = t + (r->x1 - r->x0) * (r->y1 - r->y0);
        for (; t < te; t++) {
            if (*(s32 *) t == -1) {
                continue;
            }
            if (t->type != 2) {
                continue;
            }
            if (((W *) t)->h != 0) {
                continue;
            }
            if (((Z *) t)->z == 0) {
                continue;
            }
            if ((u8) func_020c9f5c() >= n) {
                continue;
            }
            {
                s32 idx = t - r->map;
                s32 x0  = r->x0;
                s32 w   = r->x1 - x0;
                func_020bd60c(t, a, x0 + idx % (w), r->y0 + idx / (w), 0);
            }
        }
    }
}
