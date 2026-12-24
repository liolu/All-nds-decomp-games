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
s32 func_ov098_0222866c(...);
s32 func_020a74d8(...);
s32 func_ov098_02228674(...);
void func_ov098_0222a000(...);
void func_ov098_02229f78(s32 arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_020af454(arg0);
    var_r4  = (s32) (0);
    temp_r6 = (s32) (arg0 + 0xF4);
    do {
        if (func_020a74d8(func_ov098_0222866c(temp_r6, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov098_0222866c(temp_r6, var_r4);
                ((VC2 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = (s32) (0);
    do {
        if (func_020a74d8(func_ov098_02228674(arg0 + 0x11C, var_r4_2)) != 0) {
            {
                s32 *obj = (s32 *) func_ov098_02228674(arg0 + 0x11C, var_r4_2);
                ((VC1 *) (obj))->v();
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 6);
    if (func_020a74d8(arg0 + 0x14C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x14C)))->v();
    }
    func_ov098_0222a000(arg0 + 0x24);
    func_ov098_0222a000(arg0 + 0x8C);
}
}
