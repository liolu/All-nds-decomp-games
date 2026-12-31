/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 a; s32 b; } E;
typedef struct { u32 lo : 8; u32 hi : 24; } W;
typedef struct { W a; W b; s32 c; } T12;
typedef struct { u8 _a[0x284]; T12 t[16]; s32 v[214]; E e[0xFB]; u8 _p[0xE78-0x69C-0xFB*8]; E s[4]; s32 s2[4]; } Obj;
s32 func_020565f4(void *p);
s32 func_02041e70(s32 x);
s32 func_0204217c(Obj *a, s32 b, s32 c, s32 d);
void func_02024590(s32 a, s32 b, s32 c, s32 d);
extern u8 data_021c1518[];

void func_0204237c(Obj *o, s32 arg1, s32 arg2) {
    s32 t6 = func_02041e70(func_020565f4(data_021c1518));
    s32 idx;

    idx = func_0204217c(o, arg2, 0, 0);
    func_02024590(t6, idx, o->e[idx].a, o->e[idx].b);
    idx = func_0204217c(o, arg2, 0, 1);
    func_02024590(t6, idx, o->e[idx].a, o->e[idx].b);
    if (arg2 == 2) {
        idx = func_0204217c(o, 4, 0, 0);
        func_02024590(t6, idx, o->e[idx].a, o->e[idx].b);
    }
    o->t[arg2].a.lo = o->s[arg2].a;
    o->t[arg2].b.lo = o->s[arg2].b;
    o->v[arg2] = o->s2[arg2];
}
