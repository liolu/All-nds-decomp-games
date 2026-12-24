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
void func_020a8454(...);
s32 func_020a74d8(...);
s32 func_020aa570(...);
s32 func_020a2488(...);
void func_020a26f4(...);
void func_020a257c(...);
void func_ov078_0222494c(...);
void func_ov078_0222a998(...);
void func_ov078_0222a320(...);
void func_ov078_0222b364(...);
void func_ov078_02224860(...);
void func_ov078_0222b3bc(...);
extern M2C_UNK data_021ec7a8;

void func_ov078_0222b28c(s8 *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;
    s8 *var_r5;
    s8 *var_r5_2;

    func_020a8454(&data_021ec7a8);
    if (func_020a74d8(arg0 + 0x2700) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x2700)))->v();
    }
    if (func_020a74d8(arg0 + 0x2708) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2708)))->v();
    }
    if (func_020aa570(arg0 + 0x274C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x274C)))->v();
    }
    if (func_020a2488(arg0 + 0x26FC) != 0) {
        func_020a26f4(arg0 + 0x26FC);
        func_020a257c(arg0 + 0x26FC);
    }
    var_r4 = (s32) (0);
    var_r5 = (s8 *) (arg0 + 0x263C);
    do {
        func_ov078_0222494c(var_r5);
        var_r4 += 1;
        var_r5 += 0x60;
    } while (var_r4 < 2);
    func_ov078_0222a998(arg0 + 0x25E4);
    func_ov078_0222a320(arg0 + 0x29C);
    func_ov078_0222b364(arg0 + 0x2540);
    var_r4_2 = (s32) (0);
    var_r5_2 = (s8 *) (arg0 + 0x263C);
    do {
        func_ov078_02224860(var_r5_2, arg1);
        var_r4_2 += 1;
        var_r5_2 += 0x60;
    } while (var_r4_2 < 2);
    func_ov078_0222b3bc(arg0 + 0x25E4, arg1);
}
}
