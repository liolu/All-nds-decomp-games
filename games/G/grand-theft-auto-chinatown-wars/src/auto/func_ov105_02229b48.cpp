/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020a80cc(...);
s32 func_ov105_02227658(...);
s32 func_020a74d8(...);
s32 func_ov105_022278dc(...);
void func_020ad6bc(...);
s32 func_ov105_022274d8(...);
void func_ov105_02229c20(...);
s32 func_ov105_02229c40(...);
void func_020a72ac(...);
s32 func_020aa570(...);
void func_020a1674(...);
void func_020a1664(...);
extern M2C_UNK data_021ec7a8;

void func_ov105_02229b48(s8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_020a80cc((s32) &data_021ec7a8, 1);
    if (func_020a74d8(func_ov105_02227658(arg0 + 0x113C, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov105_02227658(arg0 + 0x113C, 0);
            ((VC1 *) (obj))->v();
        }
    }
    var_r4 = (s32) (0);
    do {
        if (func_020a74d8(func_ov105_022278dc(arg0 + 0x1114, var_r4)) != 0) {
            func_020ad6bc(func_ov105_022278dc(arg0 + 0x1114, var_r4));
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    var_r4_2 = (s32) (0);
    do {
        func_ov105_02229c20(func_ov105_022274d8(arg0 + 0x1144, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 0xD);
    var_r4_3 = (s32) (0);
    do {
        if (func_020a74d8(func_ov105_02229c40(arg0 + 0x1894, var_r4_3)) != 0) {
            func_020a72ac(func_ov105_02229c40(arg0 + 0x1894, var_r4_3), 0);
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 3);
    if (func_020aa570(arg0 + 0x18AC) != 0) {
        func_020a1674(arg0 + 0x18AC, 0);
        func_020a1664(arg0 + 0x18AC, 0);
        ((VC0 *) (((s8 *) arg0 + 0x18AC)))->v();
    }
}
}
