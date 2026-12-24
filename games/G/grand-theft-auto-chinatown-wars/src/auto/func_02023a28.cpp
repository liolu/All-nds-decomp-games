/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
void func_020237cc(...);
void func_02023980(...);
s32 func_0206cc34(...);
void func_02023ba8(...);
void func_0200bf44(...);
void func_0200c420(...);
void func_0200c408(...);
void func_0206ce80(...);
void func_02023a28(s8 *arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];
    s16 temp_r1;
    s16 temp_r1_2;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r4;

    (*(s32 *) sp8)           = 0;
    M2C_FIELD(sp8, s32 *, 4) = (s32) (0);
    M2C_FIELD(sp8, s32 *, 8) = (s32) (0);
    ((VC0 *) (arg0))->v((s32) (sp8));
    if ((M2C_FIELD(arg0, s32 *, 0x14) == 0) || (M2C_FIELD(arg0, s32 *, 0x18) == 0) ||
        ((M2C_FIELD(arg0, s8 *, 0x2B) != -1) &&
         ((M2C_FIELD(arg0, s32 *, 0x1C) == 0) || (M2C_FIELD(arg0, s32 *, 0x20) == 0)))) {
        func_020237cc((s32) arg0, arg1);
    }
    temp_r1 = (s16) (M2C_FIELD(arg0, s16 *, 0x28));
    if (M2C_FIELD(arg0, s16 *, 0x24) != temp_r1) {
        (*(s32 *) sp4) = (s32) temp_r1;
        func_02023980((s32) (arg0 + 0x24), M2C_FIELD(arg0, s32 *, 0x14), (s32) sp4, 0);
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x2E) << 0x1E) >> 0x1F) != 0) {
        var_r4 = (s32) (1);
    } else {
        var_r4 = (s32) (0);
    }
    temp_r0 = (s32) (func_0206cc34(arg1, M2C_FIELD(arg0, s32 *, 0x14), (s32) sp8, var_r4));
    if ((temp_r0 == 0) && (var_r4 == 0)) {
        M2C_FIELD(arg0, s8 *, 0xC) = (s8) (0x1E);
        func_02023ba8((s32) arg0);
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 0x2B) != -1) {
        func_0200bf44(M2C_FIELD(arg0, s32 *, 0x1C), (s32) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x14), s16 *, 0x20));
        if (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x14), u8 *, 0xC) != 0) {
            var_r1 = (s32) (1);
        } else {
            var_r1 = (s32) (0);
        }
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x1C), var_r1);
        temp_r3 = (s32) (M2C_FIELD(arg0, s32 *, 0x14));
        func_0200c408(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(temp_r3, s16 *, 0x18) + 7,
                      (s32) M2C_FIELD(temp_r3, s16 *, 0x1A));
    }
    if (((M2C_FIELD(arg0, u8 *, 9) != 0) && ((var_r4 != 0) || (temp_r0 != 0))) ||
        ((M2C_FIELD(arg1, u8 *, 0x8A1) != 0) && ((var_r4 != 0) || (temp_r0 != 0)))) {
        temp_r1_2 = (s16) (M2C_FIELD(arg0, s16 *, 0x28));
        if (M2C_FIELD(arg0, s16 *, 0x26) != temp_r1_2) {
            (*(s32 *) sp0) = (s32) temp_r1_2;
            func_02023980((s32) (arg0 + 0x26), M2C_FIELD(arg0, s32 *, 0x18), (s32) sp0, 1);
        }
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x18), 1);
        func_0206ce80(arg1, M2C_FIELD(arg0, s32 *, 0x18), (s32) sp8, 1);
        if (M2C_FIELD(arg0, s8 *, 0x2B) != -1) {
            func_0200bf44(M2C_FIELD(arg0, s32 *, 0x20), (s32) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x18), s16 *, 0x20));
            if (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x18), u8 *, 0xC) != 0) {
                var_r1_2 = (s32) (1);
            } else {
                var_r1_2 = (s32) (0);
            }
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x20), var_r1_2);
            temp_r3_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x18));
            func_0200c408(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(temp_r3_2, s16 *, 0x18) + 7,
                          (s32) M2C_FIELD(temp_r3_2, s16 *, 0x1A));
        }
    } else {
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x18), 0);
        if (M2C_FIELD(arg0, s8 *, 0x2B) != -1) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x20), 0);
        }
    }
}
}
