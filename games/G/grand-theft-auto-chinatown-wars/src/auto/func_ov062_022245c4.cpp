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
struct VC3 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_ov062_0222249c(...);
s32 func_020a74d8(...);
s32 func_020a7508(...);
void func_020a6ff0(...);
s32 func_020aa570(...);
void func_ov062_022245c4(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    var_r5                      = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (0);
    temp_r4                     = (s32) (arg0 + 0x30);
    do {
        if (func_020a74d8(func_ov062_0222249c(temp_r4, var_r5)) != 0) {
            if (func_020a7508(func_ov062_0222249c(temp_r4, var_r5)) != 0) {
                func_020a6ff0(func_ov062_0222249c(temp_r4, var_r5));
            }
            {
                s32 *obj = (s32 *) func_ov062_0222249c(temp_r4, var_r5);
                ((VC3 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x48)))->v();
    }
    if (func_020a74d8(arg0 + 0x20) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x20)))->v();
    }
    if (func_020a74d8(arg0 + 0x68) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x68)))->v();
    }
}
}
