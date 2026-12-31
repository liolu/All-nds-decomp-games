/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 *obj;
    u16 kind;
    u16 arg;
} Req67;

s32 func_02024480();
s32 func_020244f4();
s32 func_02024568();
s32 func_020245e4();
s32 func_02024660();
s32 _ffix();
void func_020246c0();
s32 func_01ffe80c();
void _ZN6StringD1Ev();

s32 func_02027b70(Req67 *arg0) {
    s32 sp0[4];
    s8 r4;

    if (arg0->obj == 0) {
        return 0;
    }
    switch (arg0->kind) {
    case 0:
        return func_02024480(arg0->obj, arg0->arg);
    case 1:
        return (s8) func_020244f4(arg0->obj, arg0->arg);
    case 2:
        return (s8) func_02024568(arg0->obj, arg0->arg);
    case 3:
        return (s8) func_020245e4(arg0->obj, arg0->arg);
    case 4:
        return _ffix(func_02024660(arg0->obj, arg0->arg));
    case 5:
        func_020246c0(sp0, arg0->obj, arg0->arg);
        r4 = (s8) func_01ffe80c(sp0);
        _ZN6StringD1Ev(sp0);
        return r4;
    default:
        return 0;
    }
}
