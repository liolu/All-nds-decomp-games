/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    void *obj;
    u16 kind;
    u16 val;
} Ent;

s32 func_02024480(void *, s32);
void func_02024438(void *, s32, s32);
s32 func_020244f4(void *, s32);
void func_020244a8(void *, s32, s32);
s32 func_02024568(void *, s32);
void func_02024520(void *, s32, s32);
s64 func_020245e4(void *, s32);
void func_02024590(void *, s32, s32, s32);
s32 func_02024660(void *, s32);
s32 _fflt(s32);
s32 _fadd(s32, s32);
void func_02024618(void *, s32, s32);
s32 func_01ffe80c(s32);
void func_020246c0(void *, void *, s32);
void func_0202521c(void *, void *, s32);
void func_02024688(void *, s32, void *);
void _ZN6StringD1Ev(void *);

s32 func_02029958(Ent *arg0, s32 arg1) {
    s32 sp10[4];
    s32 sp0[4];
    s32 r;
    s32 t;
    s64 p;

    if (arg0->obj == 0) {
        return 0;
    }
    switch (arg0->kind) {
    case 0:
        r = func_02024480(arg0->obj, arg0->val);
        t = func_01ffe80c(arg1);
        func_02024438(arg0->obj, arg0->val, (s8) (r + (s8) t));
        break;
    case 1:
        r = func_020244f4(arg0->obj, arg0->val);
        t = func_01ffe80c(arg1);
        func_020244a8(arg0->obj, arg0->val, (s16) (r + (s16) t));
        break;
    case 2:
        r = func_02024568(arg0->obj, arg0->val);
        t = func_01ffe80c(arg1);
        func_02024520(arg0->obj, arg0->val, r + t);
        break;
    case 3:
        p = func_020245e4(arg0->obj, arg0->val);
        t = func_01ffe80c(arg1);
        p = p + (s64) t;
        func_02024590(arg0->obj, arg0->val, (s32) p, (s32) (p >> 32));
        break;
    case 4:
        r = func_02024660(arg0->obj, arg0->val);
        t = func_01ffe80c(arg1);
        func_02024618(arg0->obj, arg0->val, _fadd(r, _fflt(t)));
        break;
    case 5:
        func_020246c0(sp10, arg0->obj, arg0->val);
        func_0202521c(sp0, sp10, arg1);
        func_02024688(arg0->obj, arg0->val, sp0);
        _ZN6StringD1Ev(sp0);
        _ZN6StringD1Ev(sp10);
        break;
    default:
        return 0;
    }
    return 1;
}
