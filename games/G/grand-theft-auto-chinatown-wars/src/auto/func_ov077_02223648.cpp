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
void func_ov077_02222db0(...);
void func_020a3818(...);
void func_020a827c(...);
void func_ov077_02222f80(...);
void func_ov077_02223744(...);
void func_ov077_022237b0(...);
s32 func_ov077_02223858(...);
s32 func_020a74d8(...);
void func_020a7004(...);
void func_ov077_02223570(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov077_02226a74;

void func_ov077_02223648(s32 arg0) {
    s32 sp18[3];
    s32 var_r4;

    func_020af454(arg0);
    func_ov077_02222db0(arg0 + 0x344);
    func_020a3818(sp18, &data_ov077_02226a74);
    func_020a827c(&data_021ec7a8, sp18);
    func_ov077_02222f80(arg0 + 0x2DC);
    func_ov077_02223744(arg0 + 0x1FC);
    func_ov077_022237b0(arg0);
    var_r4 = (s32) (0);
    do {
        if (func_020a74d8(func_ov077_02223858(arg0 + 0x334, var_r4)) != 0) {
            func_020a7004(func_ov077_02223858(arg0 + 0x334, var_r4), 0, 0, 0, 0, 0, 1, 0, 0, 0);
            {
                s32 *obj = (s32 *) func_ov077_02223858(arg0 + 0x334, var_r4);
                ((VC3 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        func_020a7004(arg0 + 0x5C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        ((VC2 *) (((s8 *) arg0 + 0x5C)))->v();
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x54)))->v();
    }
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    func_ov077_02223570(arg0 + 0x98);
}
}
