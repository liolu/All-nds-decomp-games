#include "m2c.h"

typedef struct {
    s32 w[6];
} Blk_02021148;

typedef struct {
    s32 id;
    Blk_02021148 blk;
    s32 last;
} Src_02021148;

typedef struct {
    void *p;
    s32 a;
    s32 b;
    Src_02021148 s;
} Arg_02021148;

void func_020227fc(s32 a0, s32 a1, Arg_02021148 *a2);
u32 func_02022994(s32 a0);
extern s32 data_021749a8;

s32 func_020226ec(s32 a0, Src_02021148 *src) {
    Arg_02021148 arg;
    Arg_02021148 *pa;
    arg.p      = &data_021749a8;
    arg.a      = 3;
    arg.b      = 1;
    arg.s.id   = src->id;
    arg.s.blk  = src->blk;
    arg.s.last = src->last;
    pa         = &arg;
    func_020227fc(a0, func_02022994(a0) - 2 <= 2 ? 3 : 1, pa);
    return 1;
}
