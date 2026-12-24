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
s32 func_020a74d8(...);
s32 func_020aa570(...);
void func_020aa438(...);
s32 func_ov065_022226f4(...);
s32 func_ov065_022226fc(...);
s32 func_ov065_02222710(...);
void func_ov065_02222704(...);
void func_02016c68(...);
void func_ov065_02222718(...);
s32 func_ov065_0222276c(...);
s32 func_ov065_02222780(...);
void func_ov065_02222774(...);
s32 func_ov065_0222278c(...);
void func_ov065_0222201c(...);
void func_ov065_022225c0(s32 arg0) {
    s32 var_r4_5;
    s32 var_r4_4;
    s32 var_r4_3;
    s32 var_r4_2;
    s32 var_r4;
    s32 temp_r7_2;
    s32 temp_r7;
    s32 temp_r6_2;
    s32 temp_r6;
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x874) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x874)))->v();
    }
    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_020aa438(arg0 + 0x1C);
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        func_020aa438(arg0 + 0x24);
    }
    var_r4  = (s32) (0);
    temp_r6 = (s32) (arg0 + 0x70);
    temp_r7 = (s32) (arg0 + 0x34);
    do {
        if (func_020aa570(func_ov065_022226f4(temp_r6, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov065_022226f4(temp_r6, var_r4);
                ((VC2 *) (obj))->v();
            }
        }
        if (func_020a74d8(func_ov065_022226fc(temp_r7, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov065_022226fc(temp_r7, var_r4);
                ((VC1 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    var_r4_2  = (s32) (0);
    temp_r6_2 = (s32) (arg0 + 0x94);
    do {
        func_ov065_02222704((s32) sp0, func_ov065_02222710(temp_r6_2, var_r4_2));
        temp_r7_2 = (s32) (func_020a74d8((s32) sp0));
        func_02016c68((s32) sp0);
        if (temp_r7_2 != 0) {
            func_ov065_02222718(func_ov065_02222710(temp_r6_2, var_r4_2));
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0xC);
    var_r4_3 = (s32) (0);
    do {
        if (func_020aa570(func_ov065_0222276c(arg0 + 0x46C, var_r4_3)) != 0) {
            {
                s32 *obj = (s32 *) func_ov065_0222276c(arg0 + 0x46C, var_r4_3);
                ((VC0 *) (obj))->v();
            }
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 4);
    var_r4_4 = (s32) (0);
    do {
        func_ov065_02222774(func_ov065_02222780(arg0 + 0x4CC, var_r4_4));
        var_r4_4 += 1;
    } while (var_r4_4 < 2);
    var_r4_5 = (s32) (0);
    do {
        func_ov065_0222201c(func_ov065_0222278c(arg0 + 0x724, var_r4_5));
        var_r4_5 += 1;
    } while (var_r4_5 < 3);
}
}
