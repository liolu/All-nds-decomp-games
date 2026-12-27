/* compiler: 2.0/base -O2,p */
#include "m2c.h"
typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 1;
    u32 d : 1;
    u32 e : 2;
    u32 f : 7;
    u32 g : 5;
    u32 h : 3;
    u32 i : 6;
    u32 k : 1;
    u32 j : 1;
} S;
typedef struct {
    u8 x0, x1, g, x3, x4, x5, x6, x7, i, x9;
} T;
s32 func_020c9f5c(u32);
s32 func_020c9f74(s32);
void func_020f7ca4(s32, s32, s32, s32);
S *func_020fbe8c(void *, s32 *, s32 *);
extern const T data_0215e494[];
extern s32 data_022c20a8;
s32 func_020fb778(void *arg0, s32 arg1, s32 arg2) {
    s32 x;
    s32 y;
    S *p;
    s32 idx;
    p = func_020fbe8c(arg0, &x, &y);
    if (!p->a || p->c) {
        return 0;
    }
    idx = arg1 - 0xE0;
    if (p->d) {
        if (idx != p->e || p->h != 0) {
            return 0;
        }
        if (arg2 != p->f || p->f >= 0x63) {
            return 0;
        }
        if (p->j) {
            return 0;
        }
        if (func_020c9f5c(p->j) & 1) {
            p->j = 1;
            p->f++;
        }
        return 0;
    }
    {
        const T *t = &data_0215e494[idx];
        p->d       = 1;
        p->e       = idx;
        p->f       = arg2;
        p->g       = t->g;
        p->h       = 0;
        p->i       = t->i - 2 + func_020c9f74(4);
    }
    func_020f7ca4(data_022c20a8, x + 1, y + 1, 0x1102);
    return 1;
}
