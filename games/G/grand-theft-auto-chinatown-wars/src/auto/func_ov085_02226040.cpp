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
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
s32 func_ov085_022223ac(...);
s32 func_ov085_0222212c(...);
s32 func_ov085_022222d0(...);
void func_ov085_02226040(s32 arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020a72ac(arg0 + 0x2C, 0);
    }
    var_r4  = (s32) (0);
    temp_r6 = (s32) (arg0 + 0x1C);
    do {
        if (func_020a74d8(func_ov085_022223ac(temp_r6, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov085_022223ac(temp_r6, var_r4);
                ((VC2 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2  = (s32) (0);
    temp_r6_2 = (s32) (arg0 + 0x58);
    do {
        if (func_020a74d8(func_ov085_0222212c(temp_r6_2, var_r4_2)) != 0) {
            {
                s32 *obj = (s32 *) func_ov085_0222212c(temp_r6_2, var_r4_2);
                ((VC1 *) (obj))->v();
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0xD);
    var_r4_3 = (s32) (0);
    temp_r5  = (s32) (arg0 + 0x40);
    do {
        if (func_020a74d8(func_ov085_022222d0(temp_r5, var_r4_3)) != 0) {
            {
                s32 *obj = (s32 *) func_ov085_022222d0(temp_r5, var_r4_3);
                ((VC0 *) (obj))->v();
            }
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 3);
}
}
