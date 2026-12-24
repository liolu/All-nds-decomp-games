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
s32 func_020a74d8(...);
void func_020a6ff0(...);
void func_020a719c(...);
s32 func_ov093_02221528(...);
s32 func_020aa570(...);
s32 func_ov093_022212bc(...);
void func_020a72ac(...);
s32 func_020a74f0(...);
void func_020b7890(...);
s32 func_020a2a14(...);
void func_02016c68(...);
void func_02002008(...);
void func_020b8494(...);
extern M2C_UNK data_021ec67c;

void func_ov093_02226da8(s32 arg0, s32 arg1) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0;
    s32 var_r5_2;
    s32 var_r4;
    s32 temp_r6;
    s32 temp_r4;
    s32 var_r5;

    sp0 = (s32) (arg1);
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a6ff0(arg0 + 0x58);
        func_020a719c(arg0 + 0x58, 0);
        ((VC3 *) (((s8 *) arg0 + 0x58)))->v();
    }
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x40);
    temp_r6 = (s32) (arg0 + 0x30);
    do {
        if (func_020aa570(func_ov093_02221528(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov093_02221528(temp_r4, var_r5);
                ((VC2 *) (obj))->v();
            }
        }
        if (func_020a74d8(func_ov093_022212bc(temp_r6, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov093_022212bc(temp_r6, var_r5);
                ((VC1 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (sp0 != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
            return;
        }
        if (func_020a74f0(arg0 + 0x1C) != 0) {
            func_020b7890(sp10, arg0 + 0x1C, 0);
            var_r5_2 = (s32) (0);
            var_r4   = (s32) (0);
            if (func_020a74d8(sp10) != 0) {
                func_020b7890(sp8, arg0 + 0x1C, 0);
                var_r5_2 = (s32) (1);
                if (func_020a2a14(sp8, &data_021ec67c) != 0) {
                    var_r4 = (s32) (1);
                }
            }
            if (var_r5_2 != 0) {
                func_02016c68(sp8);
            }
            func_02016c68(sp10);
            if (var_r4 != 0) {
                func_02002008(sp4, 1);
                func_020b8494(arg0 + 0x1C, 1, 0x21, sp4);
            }
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
            return;
        }
        func_020a72ac(arg0 + 0x1C, 0);
    }
}
}
