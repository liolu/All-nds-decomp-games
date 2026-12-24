/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_ov103_022271a4(...);
void func_ov103_02227178(...);
s32 func_ov103_022271b0(...);
s32 func_ov103_022271bc(...);
void func_ov103_022271c8(...);
void func_ov103_022270c4(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;

    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    var_r4 = (s32) (0);
    do {
        func_ov103_02227178(func_ov103_022271a4(arg0 + 0xEF0, var_r4));
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = (s32) (0);
    do {
        func_ov103_02227178(func_ov103_022271a4(arg0 + 0x12F4, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    var_r4_3 = (s32) (0);
    do {
        func_ov103_02227178(func_ov103_022271b0(arg0 + 0x16F8, var_r4_3));
        var_r4_3 += 1;
    } while (var_r4_3 < 6);
    var_r4_4 = (s32) (0);
    do {
        func_ov103_02227178(func_ov103_022271bc(arg0 + 0x212C, var_r4_4));
        var_r4_4 += 1;
    } while (var_r4_4 < 8);
    func_ov103_022271c8(arg0 + 0xE04);
    func_ov103_022271c8(arg0 + 0x1208);
    func_ov103_022271c8(arg0 + 0x160C);
    func_ov103_022271c8(arg0 + 0x2040);
}
}
