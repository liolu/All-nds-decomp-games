/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual s32 v();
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
struct VC4 {
    virtual void v();
};
extern "C" {
void func_020bde74(...);
void func_020bde44(...);
s32 func_020a74d8(...);
s32 func_ov043_02224200(...);
s32 func_020a6f30(...);
void func_02002008(...);
void func_020b8494(...);
void func_ov043_02224208(...);
void func_020b7b9c(...);
extern M2C_UNK data_021ebfe9;

s32 func_ov043_02224120(s32 arg0) {
    s32 sp0[1];
    s32 temp_r4;
    s32 var_r0;
    s32 var_r5;

    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    if (func_020a74d8(arg0 + 0x68) != 0) {
        ((VC4 *) (((s8 *) arg0 + 0x68)))->v();
    }
    if (func_020a74d8(arg0 + 0x70) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x70)))->v();
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x80);
    do {
        if (func_020a74d8(func_ov043_02224200(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov043_02224200(temp_r4, var_r5);
                ((VC1 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 4);
    var_r0 = (s32) (func_020a74d8(arg0 + 0x58));
    if (var_r0 != 0) {
        if (func_020a6f30(arg0 + 0x58) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
                func_02002008(sp0, 1);
                func_020b8494(arg0 + 0x58, 1, 0x21, sp0);
            } else {
                func_ov043_02224208(arg0);
                func_020b7b9c(arg0 + 0x58, 1);
            }
        }
        var_r0 = (s32) (((VC0 *) (((s8 *) arg0 + 0x58)))->v());
    }
    return (s32) (var_r0);
}
}
