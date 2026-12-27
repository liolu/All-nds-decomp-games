#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};
extern "C" {
s32 func_0202ba04(s32 *, void *, void *);
void func_02092db4(void *, s32);
void func_02092e24(void *);
void func_020a27dc(void *, s32);
s32 func_020a27f4(void *);
s32 func_020a281c(void *);
s32 func_020a2a90(s32);
s32 func_02115cd4(s32);
void func_02115e50(s32, s32, s32);
void func_02115ee8(s32, s32);
extern s8 data_021787ac;
extern s8 data_02178790;
extern s8 data_022caeac;

void func_02115cf8(void) {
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
    temp_r4 = *(s32 *) (&data_022caeac + 8);
    var_r6  = -1;
    sp0     = temp_r4;
    if (func_0202ba04(&sp0, &data_021787ac, &data_02178790) != 0) {
        func_020a27dc(&o.a, temp_r4);
        if (func_020a2a90(temp_r4) != 0) {
            var_r5 = func_020a281c(&o.a);
        }
        var_r6 = func_020a27f4(&o.a);
    } else if (func_02115cd4(temp_r4) != 0) {
        func_02092db4(&o.b, temp_r4);
        var_r6 = ((VC0 *) &o.c)->v2();
        func_02092e24(&o.b);
    }
    if (var_r5 >= 0) {
        func_02115e50(0x0600354E, var_r5, 5);
    } else {
        func_02115ee8(0x0600354E, 5);
    }
    if (var_r6 >= 0) {
        func_02115e50(0x06003592, var_r6, 3);
        return;
    }
    func_02115ee8(0x06003592, 3);
}
}
