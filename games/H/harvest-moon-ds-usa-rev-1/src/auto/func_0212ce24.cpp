#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};
extern "C" {
s32 func_02033f14(s32 *, void *, void *);
void func_020ab254(void *, s32);
void func_020ab2c4(void *);
void func_020ba660(void *, s32);
s32 func_020ba678(void *);
s32 func_020ba6a0(void *);
s32 func_020ba914(s32);
s32 func_0212ce00(s32);
void func_0212cfc0(s32, s32, s32);
void func_0212d080(s32, s32);
extern s8 data_021977cc;
extern s8 data_021977b0;
extern s8 data_022c6d40;

void func_0212ce24(void) {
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
    temp_r4 = *(s32 *) (&data_022c6d40 + 8);
    var_r6  = -1;
    sp0     = temp_r4;
    if (func_02033f14(&sp0, &data_021977cc, &data_021977b0) != 0) {
        func_020ba660(&o.a, temp_r4);
        if (func_020ba914(temp_r4) != 0) {
            var_r5 = func_020ba6a0(&o.a);
        }
        var_r6 = func_020ba678(&o.a);
    } else if (func_0212ce00(temp_r4) != 0) {
        func_020ab254(&o.b, temp_r4);
        var_r6 = ((VC0 *) &o.c)->v2();
        func_020ab2c4(&o.b);
    }
    if (var_r5 >= 0) {
        func_0212cfc0(0x0600354E, var_r5, 5);
    } else {
        func_0212d080(0x0600354E, 5);
    }
    if (var_r6 >= 0) {
        func_0212cfc0(0x06003592, var_r6, 3);
        return;
    }
    func_0212d080(0x06003592, 3);
}
}
