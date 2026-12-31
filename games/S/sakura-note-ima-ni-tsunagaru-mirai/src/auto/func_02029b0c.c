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
void func_02024590(void *, s32, s64);
s32 func_02024660(void *, s32);
void func_02024618(void *, s32, s32);
s32 func_01ffe80c(s32);
s32 _fflt(s32);
s32 _fsub(s32, s32);

s32 func_02029b0c(Ent *arg0, s32 arg1) {
    s32 r;
    s64 p;

    if (arg0->obj == 0) {
        return 0;
    }
    switch (arg0->kind) {
    case 0:
        r = func_02024480(arg0->obj, arg0->val);
        func_02024438(arg0->obj, arg0->val, (s8) (r - (s8) func_01ffe80c(arg1)));
        break;
    case 1:
        r = func_020244f4(arg0->obj, arg0->val);
        func_020244a8(arg0->obj, arg0->val, (s16) (r - (s16) func_01ffe80c(arg1)));
        break;
    case 2:
        r = func_02024568(arg0->obj, arg0->val);
        func_02024520(arg0->obj, arg0->val, r - func_01ffe80c(arg1));
        break;
    case 3:
        p = func_020245e4(arg0->obj, arg0->val);
        func_02024590(arg0->obj, arg0->val, p - (s64) func_01ffe80c(arg1));
        break;
    case 4:
        r = func_02024660(arg0->obj, arg0->val);
        func_02024618(arg0->obj, arg0->val, _fsub(r, _fflt(func_01ffe80c(arg1))));
        break;
    default:
        return 0;
    }
    return 1;
}
