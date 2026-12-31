/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    void *obj;
    u16 kind;
    u16 val;
} Ent;
void _ZN6StringC1Ev(s32);
s32 func_02024480(void *, s32);
void func_01ffe634(s32, s32);
s32 func_020244f4(void *, s32);
void func_01ffe654(s32, s32);
s32 func_02024568(void *, s32);
void func_01ffe674(s32, s32);
s64 func_020245e4(void *, s32);
void func_01ffe694(s32, s64);
s32 func_02024660(void *, s32);
void func_01ffe6b4(s32, s32);
void func_020246c0(s32, void *, s32);
void func_02029f24(s32 arg0, Ent *arg1) {
    void *o = arg1->obj;
    s64 v;
    if (o == 0) {
        _ZN6StringC1Ev(arg0);
        return;
    }
    switch (arg1->kind) {
    case 0:
        func_01ffe634(arg0, func_02024480(o, arg1->val));
        break;
    case 1:
        func_01ffe654(arg0, func_020244f4(o, arg1->val));
        break;
    case 2:
        func_01ffe674(arg0, func_02024568(o, arg1->val));
        break;
    case 3:
        v = func_020245e4(o, arg1->val);
        func_01ffe694(arg0, v);
        break;
    case 4:
        func_01ffe6b4(arg0, func_02024660(o, arg1->val));
        break;
    case 5:
        func_020246c0(arg0, o, arg1->val);
        break;
    default:
        _ZN6StringC1Ev(arg0);
        break;
    }
}
