/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    void *obj;
    u16 kind;
    u16 val;
} Ent;
void func_02024438(void *, s32, s32);
void func_020244a8(void *, s32, s32);
void func_02024520(void *, s32, s32);
void func_02024590(void *, s32, s32, s32);
s32 _fflt(s32);
void func_02024618(void *, s32, s32);
void func_01ffe674(void *, s32);
void func_02024688(void *, s32, void *);
void _ZN6StringD1Ev(void *);
s32 func_0202833c(Ent *arg0, s32 arg1) {
    s32 sp0[4];
    void *o = arg0->obj;
    if (o == 0) {
        return 0;
    }
    switch (arg0->kind) {
    case 0:
        func_02024438(o, arg0->val, (s8) arg1);
        break;
    case 1:
        func_020244a8(o, arg0->val, (s16) arg1);
        break;
    case 2:
        func_02024520(o, arg0->val, arg1);
        break;
    case 3:
        func_02024590(o, arg0->val, arg1, arg1 >> 0x1F);
        break;
    case 4:
        func_02024618(o, arg0->val, _fflt(arg1));
        break;
    case 5:
        func_01ffe674(sp0, arg1);
        func_02024688(arg0->obj, arg0->val, sp0);
        _ZN6StringD1Ev(sp0);
        break;
    default:
        return 0;
    }
    return 1;
}
