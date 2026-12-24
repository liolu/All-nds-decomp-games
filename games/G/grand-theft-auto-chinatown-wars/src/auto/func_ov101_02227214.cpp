/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_ov101_0222727c(...);
s32 func_ov101_02226344(...);
void func_ov101_022261a8(...);
void func_ov101_02227214(s8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;

    if (func_020a74d8(arg0 + 0x10B0) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x10B0)))->v();
    }
    var_r4 = (s32) (0);
    do {
        if (func_020a74d8(func_ov101_0222727c((s32) (arg0 + 0x1090), var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov101_0222727c((s32) (arg0 + 0x1090), var_r4);
                ((VC0 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    var_r4_2 = (s32) (0);
    do {
        func_ov101_022261a8(func_ov101_02226344((s32) (arg0 + 0x10B8), var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
}
}
