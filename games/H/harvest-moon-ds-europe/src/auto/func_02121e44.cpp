#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};
extern "C" {
s32 func_02034d38(s32 *, void *, void *);
void func_020a0370(void *, s32);
void func_020a03e0(void *);
void func_020af784(void *, s32);
s32 func_020af79c(void *);
s32 func_020af7c4(void *);
s32 func_020afa38(s32);
s32 func_02121e20(s32);
void func_02121fe0(s32, s32, s32);
void func_021220a0(s32, s32);
extern s8 data_0218c6c8;
extern s8 data_0218c6ac;
extern s8 data_022bc140;

void func_02121e44(void) {
    s32 sp0;
    struct {
        s32 a;
        s32 b;
        s32 c;
        s32 d;
    } o;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5  = -1;
    temp_r4 = *(s32 *) (&data_022bc140 + 8);
    var_r6  = -1;
    sp0     = temp_r4;
    if (func_02034d38(&sp0, &data_0218c6c8, &data_0218c6ac) != 0) {
        func_020af784(&o.a, temp_r4);
        if (func_020afa38(temp_r4) != 0) {
            var_r5 = func_020af7c4(&o.a);
        }
        var_r6 = func_020af79c(&o.a);
    } else if (func_02121e20(temp_r4) != 0) {
        func_020a0370(&o.b, temp_r4);
        var_r6 = ((VC0 *) &o.c)->v2();
        func_020a03e0(&o.b);
    }
    if (var_r5 >= 0) {
        func_02121fe0(0x0600354E, var_r5, 5);
    } else {
        func_021220a0(0x0600354E, 5);
    }
    if (var_r6 >= 0) {
        func_02121fe0(0x06003592, var_r6, 3);
        return;
    }
    func_021220a0(0x06003592, 3);
}
}
