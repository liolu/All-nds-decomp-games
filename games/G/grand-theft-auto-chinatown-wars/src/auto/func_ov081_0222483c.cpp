/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_ov081_02223450(...);
s32 func_ov081_022234c0(...);
s32 func_020a74d8(...);
void func_020a723c(...);
void func_020b8dc8(...);
void func_ov081_0222483c(s8 *arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = (s32) (0);
    if (func_ov081_02223450(arg0 + 0x1C) > 0) {
        temp_r4 = (s32) (arg0 + 0x1C);
        do {
            if (func_020a74d8(func_ov081_022234c0(temp_r4, var_r5)) != 0) {
                func_020a723c(func_ov081_022234c0(temp_r4, var_r5), 0);
                {
                    s32 *obj = (s32 *) func_ov081_022234c0(temp_r4, var_r5);
                    ((VC1 *) (obj))->v();
                }
            }
            var_r5 += 1;
        } while (var_r5 < func_ov081_02223450(temp_r4));
    }
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a723c(arg0 + 0x34, 0);
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_020b8dc8((s32) (arg0 + 0x3C));
}
}
