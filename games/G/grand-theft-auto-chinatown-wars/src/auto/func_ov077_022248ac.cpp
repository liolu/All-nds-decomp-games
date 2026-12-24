/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_ov077_02224a08(...);
void func_ov077_02224a6c(...);
s32 func_ov077_02221be8(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
s32 func_020a6f30(...);
s32 func_020abf24(...);
void func_020abf34(...);
void func_020a7004(...);
s32 func_ov077_02223858(...);
void func_020a854c(...);
void func_ov077_0222474c(...);
extern M2C_UNK data_021ec7a8;

void func_ov077_022248ac(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_ov077_02224a08(arg0 + 0x2DC);
    func_ov077_02224a6c(arg0 + 0x344);
    var_r4 = (s32) (0);
    do {
        if (func_020a74d8(func_ov077_02221be8(arg0 + 0x324, var_r4)) != 0) {
            func_020a72ac(func_ov077_02221be8(arg0 + 0x324, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = (s32) (0);
    do {
        if (func_020a74d8(func_ov077_02221be8(arg0 + 0x314, var_r4_2)) != 0) {
            if ((func_020a6f30(func_ov077_02221be8(arg0 + 0x314, var_r4_2)) != 0) &&
                (func_020abf24(func_ov077_02221be8(arg0 + 0x314, var_r4_2)) > 0)) {
                func_020abf34(func_ov077_02221be8(arg0 + 0x314, var_r4_2), 0);
            }
            {
                s32 *obj = (s32 *) func_ov077_02221be8(arg0 + 0x314, var_r4_2);
                ((VC1 *) (obj))->v();
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    if (func_020a74d8(arg0 + 0x54) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x54)))->v();
    }
    if ((func_020a74d8(arg0 + 0x5C) != 0) && (func_020a6f30(arg0 + 0x5C) != 0)) {
        func_020a7004(arg0 + 0x5C, 0, 0, 0, 1, 0, 1, 0, 0, 0);
    }
    var_r4_3 = (s32) (0);
    do {
        if ((func_020a74d8(func_ov077_02223858(arg0 + 0x334, var_r4_3)) != 0) &&
            (func_020a6f30(func_ov077_02223858(arg0 + 0x334, var_r4_3)) != 0)) {
            func_020a7004(func_ov077_02223858(arg0 + 0x334, var_r4_3), 0, 0, 0, 1, 0, 1, 0, 0, 0);
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 2);
    func_020a854c((s32) &data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_ov077_0222474c(arg0);
}
}
