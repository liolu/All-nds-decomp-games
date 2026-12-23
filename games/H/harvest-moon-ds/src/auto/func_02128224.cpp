#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
M2C_UNK func_02004b0c(...);
s8 *func_020f3610(...);
M2C_UNK func_020f3cfc(...);
M2C_UNK func_020f41b0(...);
s8 *func_02121150(...);
s32 func_021288f4(...);
extern M2C_UNK data_02192db8;

void func_02128224(s8 *arg0, M2C_UNK arg1) {
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r6;
    s8 *temp_r0_3;
    s8 *temp_r0_4;
    s8 *temp_r0_5;
    s8 *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        return;
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x74), s8 *, 0) == 0) && (func_021288f4(arg0, arg1) == 0)) {
        return;
    }
    (*(s32 **) sp4) = &data_02192db8;
    temp_r0         = (s32) (((VC1 *) (sp4))->v());
    if ((u32) ((u32) temp_r0 / 1500U % 24U) > 0x16U) {
        var_r0 = (s32) (1);
    } else {
        var_r0 = (s32) (0);
    }
    if (var_r0 == 0) {
        (*(s32 **) sp0) = &data_02192db8;
        temp_r0_2       = (s32) (((VC0 *) (sp0))->v());
        if ((u32) ((u32) temp_r0_2 / 1500U % 24U) < 6U) {
            var_r0 = (s32) (1);
        } else {
            var_r0 = (s32) (0);
        }
    }
    if (var_r0 != 0) {
        temp_r1 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x74));
        if (M2C_FIELD(temp_r1, s8 *, 3) == 1) {
            M2C_FIELD(temp_r1, s8 *, 2)                      = (s8) (0);
            M2C_FIELD(arg0, s16 *, 0x7E)                     = (s16) (0);
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x74), s8 *, 3) = (s8) (3);
        }
    }
    func_020f3cfc(arg0, 0);
    func_020f41b0(arg0);
    if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
        var_r6 = (s32) (M2C_FIELD(arg0, s32 *, 0xC));
    } else {
        var_r6 = (s32) ((s32) M2C_FIELD(func_020f3610(arg0), s8 *, 4));
    }
    temp_r0_3 = (s8 *) (func_02121150(arg1, 1));
    if (temp_r0_3 != NULL) {
        var_r0_2 = (s32) (M2C_FIELD(temp_r0_3, s32 *, 4));
    } else {
        var_r0_2 = (s32) (-1);
    }
    if (var_r6 == var_r0_2) {
        func_02004b0c(arg0 + 0x10, 1);
        return;
    }
    temp_r0_4 = (s8 *) (func_02121150(arg1, 0));
    if (temp_r0_4 != NULL) {
        var_r0_3 = (s32) (M2C_FIELD(temp_r0_4, s32 *, 4));
    } else {
        var_r0_3 = (s32) (-1);
    }
    temp_r0_5 = (s8 *) (arg0 + 0x10);
    if (var_r6 == var_r0_3) {
        func_02004b0c(temp_r0_5, 1);
        return;
    }
    func_02004b0c(temp_r0_5, 0);
}
}
