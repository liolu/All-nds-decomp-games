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
struct VC4 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_ov104_02225a7c(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
s32 func_ov104_02225be8(...);
s32 func_ov104_02225bec(...);
void func_020a6ff0(...);
s32 func_ov104_02225be0(...);
void func_ov104_022257e0(...);
void func_ov104_02221d44(...);
void func_ov104_02225d4c(...);
s32 func_020a6f30(...);
void func_020a72ac(...);
void func_ov104_02225d80(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_020af454(arg0);
    var_r4 = (s32) (0);
    do {
        if (func_020aa570(func_ov104_02225a7c(arg0 + 0x224, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov104_02225a7c(arg0 + 0x224, var_r4);
                ((VC4 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    if (func_020aa570(arg0 + 0x134) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x134)))->v();
    }
    if (func_020a74d8(arg0 + 0x12C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x12C)))->v();
    }
    var_r4_2 = (s32) (0);
    if (func_ov104_02225be8(arg0 + 0x208) > 0) {
        do {
            if (func_020a74d8(func_ov104_02225bec(arg0 + 0x208, var_r4_2)) != 0) {
                if (var_r4_2 == (func_ov104_02225be8(arg0 + 0x208) - 1)) {
                    func_020a6ff0(func_ov104_02225bec(arg0 + 0x208, var_r4_2));
                }
                {
                    s32 *obj = (s32 *) func_ov104_02225bec(arg0 + 0x208, var_r4_2);
                    ((VC1 *) (obj))->v();
                }
            }
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov104_02225be8(arg0 + 0x208));
    }
    var_r4_3 = (s32) (0);
    do {
        func_ov104_022257e0(func_ov104_02225be0(arg0 + 0x150, var_r4_3));
        var_r4_3 += 1;
    } while (var_r4_3 < 3);
    func_ov104_02221d44(arg0 + 0x24);
    func_ov104_02225d4c(arg0 + 0xE0);
    if ((func_020a74d8(arg0 + 0x124) != 0) && (func_020a6f30(arg0 + 0x124) != 0)) {
        func_020a72ac(arg0 + 0x124, 0);
        return;
    }
    if (func_020a74d8(arg0 + 0x124) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x124)))->v();
    }
}
}
