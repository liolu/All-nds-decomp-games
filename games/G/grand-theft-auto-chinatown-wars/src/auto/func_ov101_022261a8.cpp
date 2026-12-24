/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aa570(...);
s32 func_ov101_022256e0(...);
s32 func_020a74d8(...);
void func_ov101_022261a8(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x24)))->v();
    }
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x38);
    do {
        if (func_020a74d8(func_ov101_022256e0(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov101_022256e0(temp_r4, var_r5);
                ((VC1 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
