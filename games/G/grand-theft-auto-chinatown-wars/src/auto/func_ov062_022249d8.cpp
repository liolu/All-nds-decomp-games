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
void func_ov062_02224aa4(...);
s32 func_020a74d8(...);
s32 func_ov062_02221014(...);
s32 func_020a6f30(...);
void func_02002008(...);
void func_02001970(...);
void func_02001c34(...);
void func_020b7f50(...);
void func_ov062_022249d8(s32 arg0) {
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (0);
    func_ov062_02224aa4(arg0);
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x3C);
    do {
        if (func_020a74d8(func_ov062_02221014(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov062_02221014(temp_r4, var_r5);
                ((VC1 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x20) != 0) {
        if (func_020a6f30(arg0 + 0x20) != 0) {
            func_02002008(spC, 1);
            func_02002008(sp10, 0x28);
            func_02001970(sp1C, 0);
            func_02001970(sp18, 0);
            func_02001970(sp14, 0x14000);
            func_02001c34(sp20, sp1C, sp18, sp14);
            func_020b7f50(arg0 + 0x20, sp20, 1, 0, 0x21, sp10, spC);
        }
        ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
    }
}
}
