/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct W {
    u32 p0 : 11;
    u32 idx : 8;
    u32 p1 : 13;
} W;
typedef struct K {
    u32 w0;
    u32 w1;
    u32 p0 : 18;
    u32 kind : 5;
    u32 p1 : 9;
} K;
typedef struct T {
    u8 pad[0x10];
    K **tbl;
} T;
typedef struct O {
    u8 pad[0x2C];
    u16 flag : 1;
    u16 pf : 15;
    u8 pad2[0xBA];
    W *w;
} O;
extern T *data_0203673c;
s32 get_UnitOfFunc(O *o, s32 a, s32 b, s32 c);

s32 GetUnitOfFunc(O *arg0, s32 arg1, s32 arg2, s32 arg3) {
    W *w     = arg0->w;
    T *t     = data_0203673c;
    u32 idx  = w->idx;
    K **tbl  = t->tbl;
    K *k     = (K *) ((u8 *) tbl + idx * 4);
    u32 kind = k->kind;
    if (kind == 4) {
        return get_UnitOfFunc(arg0, (arg0->flag ^ 1) ^ arg1, arg2, arg3);
    } else {
        return get_UnitOfFunc(arg0, arg1 ^ arg0->flag, arg2, arg3);
    }
}
