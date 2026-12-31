/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 *obj;
    u16 kind;
    u16 arg;
} Req67;

s32 func_02024480();
void func_02024438();
s32 func_020244f4();
void func_020244a8();
s32 func_02024568();
void func_02024520();
s64 func_020245e4();
void func_02024590();
s32 func_02024660();
s32 _fflt();
s32 _fdiv();
void func_02024618();

s32 func_020287f0(Req67 *arg0, s32 arg1) {
    if (arg0->obj == 0) {
        return 0;
    }
    switch (arg0->kind) {
    case 0: {
        s32 r = func_02024480(arg0->obj, arg0->arg);
        func_02024438(arg0->obj, arg0->arg, (s8) (r / (s8) arg1));
        break;
    }
    case 1: {
        s32 r = func_020244f4(arg0->obj, arg0->arg);
        func_020244a8(arg0->obj, arg0->arg, (s16) (r / (s16) arg1));
        break;
    }
    case 2: {
        s32 r = func_02024568(arg0->obj, arg0->arg);
        func_02024520(arg0->obj, arg0->arg, r / arg1);
        break;
    }
    case 3: {
        s64 v = func_020245e4(arg0->obj, arg0->arg);
        v = v / (s64) arg1;
        func_02024590(arg0->obj, arg0->arg, (s32) v, (s32) (v >> 32));
        break;
    }
    case 4: {
        s32 r = func_02024660(arg0->obj, arg0->arg);
        func_02024618(arg0->obj, arg0->arg, _fdiv(r, _fflt(arg1)));
        break;
    }
    default:
        return 0;
    }
    return 1;
}
