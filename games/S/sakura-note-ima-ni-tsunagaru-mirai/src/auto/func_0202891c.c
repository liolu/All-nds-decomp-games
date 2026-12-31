/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    void *obj;
    u16 kind;
    u16 val;
} Ent;
s32 func_02024480(void *, s32);
s32 func_020244f4(void *, s32);
s32 func_02024568(void *, s32);
s32 func_020245e4(void *, s32);
s32 func_02024660(void *, s32);
s32 _ffix(s32);
void func_020246c0(void *, void *, s32);
s32 func_01ffe80c(void *);
void _ZN6StringD1Ev(void *);
s32 func_0202891c(Ent *arg0) {
    s32 sp0[4];
    s32 r;
    void *o = arg0->obj;
    if (o == 0) {
        return 0;
    }
    switch (arg0->kind) {
    case 0:
        return func_02024480(o, arg0->val);
    case 1:
        return func_020244f4(o, arg0->val);
    case 2:
        return func_02024568(o, arg0->val);
    case 3:
        return func_020245e4(o, arg0->val);
    case 4:
        return _ffix(func_02024660(o, arg0->val));
    case 5:
        func_020246c0(sp0, o, arg0->val);
        r = func_01ffe80c(sp0);
        _ZN6StringD1Ev(sp0);
        return r;
    default:
        return 0;
    }
}
