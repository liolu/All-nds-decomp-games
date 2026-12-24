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
s32 func_ov058_02225510(...);
s32 func_020a74d8(...);
void func_ov058_02227f7c(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x40) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x40)))->v();
    }
    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x48)))->v();
    }
    var_r4  = (s32) (0);
    temp_r5 = (s32) (arg0 + 0x1C);
    do {
        if (func_020a74d8(func_ov058_02225510(temp_r5, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov058_02225510(temp_r5, var_r4);
                ((VC0 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
}
