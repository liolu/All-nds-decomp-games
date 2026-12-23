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
s32 func_020aae40(...);
s32 func_020c5d38(...);
s32 func_020c9fec(...);
s32 func_020d1bb0(...);
s8 *func_020f3610(...);
M2C_UNK func_020f3630(...);
M2C_UNK func_020f3930(...);
M2C_UNK func_020f3b20(...);
M2C_UNK func_020f3c1c(...);
M2C_UNK func_020f3c58(...);
s8 *func_02121150(...);
M2C_UNK func_0212fe94(...);
extern u16 data_0215d1a0;
extern M2C_UNK data_02192db8;

s32 func_021288f4(s8 *arg0, s32 arg1) {
    s32 sp18[1];
    s32 sp14[1];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r6;
    s32 var_r6_2;
    s8 *temp_r0_3;
    s8 *temp_r0_4;

    if (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x74), s8 *, 1) == 1) {
        return (s32) (0);
    }
    (*(s32 **) sp18) = &data_02192db8;
    temp_r0          = (s32) (((VC1 *) (sp18))->v());
    if (((u32) temp_r0 / 1500U % 24U) != 0x14) {
        return (s32) (0);
    }
    (*(s32 **) sp14) = &data_02192db8;
    temp_r0_2        = (s32) (((VC0 *) (sp14))->v());
    if (((u32) temp_r0_2 / 25U % 60U) != 0) {
        return (s32) (0);
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x74), s8 *, 1) = (s8) (1);
    if (func_020c5d38() != 0) {
        return (s32) (0);
    }
    if (func_020d1bb0(M2C_FIELD(arg0, s32 *, 0x70)) == 0) {
        return (s32) (0);
    }
    if (func_020c9fec(0x4B) != 0) {
        return (s32) (0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
        var_r6 = (s32) (M2C_FIELD(arg0, s32 *, 0xC));
    } else {
        var_r6 = (s32) ((s32) M2C_FIELD(func_020f3610(arg0), s8 *, 4));
    }
    temp_r0_3 = (s8 *) (func_02121150(arg1, 1));
    if (temp_r0_3 != NULL) {
        var_r0 = (s32) (M2C_FIELD(temp_r0_3, s32 *, 4));
    } else {
        var_r0 = (s32) (-1);
    }
    if (var_r6 == var_r0) {
        func_020f3930(arg0, 0x21, 1);
        M2C_FIELD(arg0, s8 *, 8) = (s8) (1);
    } else {
        if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
            var_r6_2 = (s32) (M2C_FIELD(arg0, s32 *, 0xC));
        } else {
            var_r6_2 = (s32) ((s32) M2C_FIELD(func_020f3610(arg0), s8 *, 4));
        }
        temp_r0_4 = (s8 *) (func_02121150(arg1, 0));
        if (temp_r0_4 != NULL) {
            var_r0_2 = (s32) (M2C_FIELD(temp_r0_4, s32 *, 4));
        } else {
            var_r0_2 = (s32) (-1);
        }
        if (var_r6_2 == var_r0_2) {
            func_020f3930(arg0, 0x21, 0);
            M2C_FIELD(arg0, s8 *, 9) = (s8) (1);
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x74), s8 *, 3) = (s8) (0);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x74), s8 *, 0) = (s8) (1);
    func_020f3c58(arg0, 1);
    func_020f3630(arg0);
    func_020f3c1c(arg0, (u8) data_0215d1a0);
    func_020f3b20(arg0, 2, 0);
    if (func_020aae40(0xB0) != 0) {
        func_0212fe94(arg1 + 8, 0xC8, 0, 0, 0, 0, 0, 0, 0);
    }
    return (s32) (1);
}
}
