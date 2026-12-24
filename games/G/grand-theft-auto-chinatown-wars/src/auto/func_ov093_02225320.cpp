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
s32 func_020a74d8(...);
void func_020a72ac(...);
s32 func_ov093_022212bc(...);
void func_ov093_02225320(s32 arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r4;
    s32 var_r4_2;

    func_020af454(arg0);
    if (arg1 != 0) {
        if (func_020a74d8(arg0 + 0x34) != 0) {
            func_020a72ac(arg0 + 0x34, 0);
        }
        if (func_020a74d8(arg0 + 0x2C) != 0) {
            func_020a72ac(arg0 + 0x2C, 0);
        }
        var_r4  = (s32) (0);
        temp_r5 = (s32) (arg0 + 0x1C);
        do {
            if (func_020a74d8(func_ov093_022212bc(temp_r5, var_r4)) != 0) {
                func_020a72ac(func_ov093_022212bc(temp_r5, var_r4), 0);
            }
            var_r4 += 1;
        } while (var_r4 < 2);
        return;
    }
    if (func_020a74d8(arg0 + 0x34) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    var_r4_2  = (s32) (0);
    temp_r5_2 = (s32) (arg0 + 0x1C);
    do {
        if (func_020a74d8(func_ov093_022212bc(temp_r5_2, var_r4_2)) != 0) {
            {
                s32 *obj = (s32 *) func_ov093_022212bc(temp_r5_2, var_r4_2);
                ((VC0 *) (obj))->v();
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
}
}
