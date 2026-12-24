/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_ov098_02225ad4(...);
s32 func_ov098_02225af4(...);
s32 func_ov098_02225afc(...);
s32 func_ov098_02225b04(...);
s32 func_ov098_02225b0c(...);
s32 func_ov098_02225b14(...);
s32 func_ov098_02225b1c(...);
void func_02016c80(...);
void func_ov098_0222597c(s32 arg0) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;

    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x40) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x40)))->v();
    }
    if (func_020a74d8(arg0 + 0xE8) != 0) {
        func_020a72ac(arg0 + 0xE8, 0);
    }
    if (func_020a74d8(arg0 + 0x154) != 0) {
        func_020a72ac(arg0 + 0x154, 0);
    }
    func_ov098_02225ad4(arg0 + 0x90);
    var_r4  = (s32) (0);
    temp_r6 = (s32) (arg0 + 0xF0);
    do {
        if (func_020a74d8(func_ov098_02225af4(temp_r6, var_r4)) != 0) {
            func_020a72ac(func_ov098_02225af4(temp_r6, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = (s32) (0);
    do {
        if (func_020a74d8(func_ov098_02225afc(arg0 + 0x11C, var_r4_2)) != 0) {
            func_020a72ac(func_ov098_02225afc(arg0 + 0x11C, var_r4_2), 0);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 7);
    var_r4_3  = (s32) (0);
    temp_r6_2 = (s32) (arg0 + 0x50);
    do {
        if (func_020a74d8(func_ov098_02225b04(temp_r6_2, var_r4_3)) != 0) {
            func_020a72ac(func_ov098_02225b04(temp_r6_2, var_r4_3), 0);
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 3);
    var_r4_4  = (s32) (0);
    temp_r6_3 = (s32) (arg0 + 0x68);
    do {
        if (func_020a74d8(func_ov098_02225b0c(temp_r6_3, var_r4_4)) != 0) {
            func_020a72ac(func_ov098_02225b0c(temp_r6_3, var_r4_4), 0);
        }
        var_r4_4 += 1;
    } while (var_r4_4 < 3);
    if (func_020a74d8(func_ov098_02225b14(arg0 + 0x80, 0)) != 0) {
        func_020a72ac(func_ov098_02225b14(arg0 + 0x80, 0), 0);
    }
    if (func_020a74d8(func_ov098_02225b1c(arg0 + 0x88, 0)) != 0) {
        func_020a72ac(func_ov098_02225b1c(arg0 + 0x88, 0), 0);
    }
    func_02016c80(arg0 + 0x15C);
}
}
