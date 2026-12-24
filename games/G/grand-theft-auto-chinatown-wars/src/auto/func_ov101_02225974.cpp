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
void func_ov101_02225a5c(...);
s32 func_020a74d8(...);
s32 func_ov101_022256e0(...);
s32 func_020a7508(...);
void func_020a6ff0(...);
void func_020a72ac(...);
void func_ov101_02225974(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r5;
    s32 var_r5_2;

    func_020af454(arg0);
    func_ov101_02225a5c(arg0);
    if (func_020a74d8(arg0 + 0x44) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (arg1 != 0) {
        var_r5  = (s32) (0);
        temp_r4 = (s32) (arg0 + 0x34);
        do {
            if (func_020a74d8(func_ov101_022256e0(temp_r4, var_r5)) != 0) {
                if (func_020a7508(func_ov101_022256e0(temp_r4, var_r5)) != 0) {
                    func_020a6ff0(func_ov101_022256e0(temp_r4, var_r5));
                }
                func_020a72ac(func_ov101_022256e0(temp_r4, var_r5), 0);
            }
            var_r5 += 1;
        } while (var_r5 < 2);
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
        }
    } else {
        var_r5_2  = (s32) (0);
        temp_r4_2 = (s32) (arg0 + 0x34);
        do {
            if (func_020a74d8(func_ov101_022256e0(temp_r4_2, var_r5_2)) != 0) {
                if (func_020a7508(func_ov101_022256e0(temp_r4_2, var_r5_2)) != 0) {
                    func_020a6ff0(func_ov101_022256e0(temp_r4_2, var_r5_2));
                }
                {
                    s32 *obj = (s32 *) func_ov101_022256e0(temp_r4_2, var_r5_2);
                    ((VC1 *) (obj))->v();
                }
            }
            var_r5_2 += 1;
        } while (var_r5_2 < 2);
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        }
    }
}
}
