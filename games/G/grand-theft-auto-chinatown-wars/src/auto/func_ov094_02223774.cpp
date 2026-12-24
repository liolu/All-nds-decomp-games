/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov094_022238ac(...);
s32 func_ov094_02223918(...);
void func_ov094_02223908(...);
void func_ov094_02223920(...);
s32 func_ov094_0222393c(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_ov094_02222244(...);
s32 func_020a6f4c(...);
void func_020abcc4(...);
s32 func_020a2b10(...);
void func_02016c74(...);
s32 func_020aa570(...);
void func_020a1664(...);
void func_020a1674(...);
void func_ov094_02223774(s8 *arg0, s32 arg1) {
    s32 sp4[2];
    s32 sp0;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r7;

    if (arg1 != 0) {
        func_ov094_022238ac(arg0 + 0x54, 1);
        var_r4 = (s32) (0);
        do {
            func_ov094_02223918(arg0 + 0x3BC, var_r4);
            func_ov094_02223908();
            func_ov094_02223920(func_ov094_02223918(arg0 + 0x3BC, var_r4));
            var_r4 += 1;
        } while (var_r4 < 5);
        var_r4_2 = (s32) (0);
        temp_r6  = (s32) (arg0 + 0x3C);
        do {
            if (func_020a74d8(func_ov094_0222393c(temp_r6, var_r4_2)) != 0) {
                func_020a72ac(func_ov094_0222393c(temp_r6, var_r4_2), 0);
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 3);
    } else {
        func_ov094_022238ac(arg0 + 0x54, 0);
        var_r4_3 = (s32) (0);
        do {
            func_ov094_02222244(func_ov094_02223918(arg0 + 0x3BC, var_r4_3), 0);
            func_ov094_02223920(func_ov094_02223918(arg0 + 0x3BC, var_r4_3));
            var_r4_3 += 1;
        } while (var_r4_3 < 5);
        var_r4_4  = (s32) (0);
        temp_r6_2 = (s32) (arg0 + 0x3C);
        do {
            if (func_020a74d8(func_ov094_0222393c(temp_r6_2, var_r4_4)) != 0) {
                sp0    = (s32) (0);
                var_r7 = (s32) (1);
                if (func_020a6f4c(func_ov094_0222393c(temp_r6_2, var_r4_4)) == 0) {
                    func_020abcc4((s32) sp4, func_ov094_0222393c(temp_r6_2, var_r4_4));
                    sp0 = (s32) (1);
                    if (func_020a2b10((s32) sp4) == 0) {
                        var_r7 = (s32) (0);
                    }
                }
                if (sp0 != 0) {
                    func_02016c74((s32) sp4);
                }
                if (var_r7 != 0) {
                    func_020a72ac(func_ov094_0222393c(temp_r6_2, var_r4_4), 0);
                }
            }
            var_r4_4 += 1;
        } while (var_r4_4 < 3);
    }
    if (func_020aa570(arg0 + 0x974) != 0) {
        func_020a1664(arg0 + 0x974, 0);
        func_020a1674(arg0 + 0x974, 0);
        ((VC0 *) (((s8 *) arg0 + 0x974)))->v();
    }
}
}
