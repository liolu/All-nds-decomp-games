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
s32 func_020abbd0(...);
s32 func_020c7364(...);
s32 func_020cb61c(...);
s32 func_020d31e0(...);
s8 *func_020f5018(...);
M2C_UNK func_020f5038(...);
M2C_UNK func_020f5338(...);
M2C_UNK func_020f5528(...);
M2C_UNK func_020f5624(...);
M2C_UNK func_020f5660(...);
s8 *func_02123c10(...);
M2C_UNK func_02132df0(...);
extern u16 data_02160074;
extern M2C_UNK data_02195b68;

s32 func_0212b884(s8 *arg0, s32 arg1) {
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
    (*(s32 **) sp18) = &data_02195b68;
    temp_r0          = (s32) (((VC1 *) (sp18))->v());
    if (((u32) temp_r0 / 1500U % 24U) != 0x14) {
        return (s32) (0);
    }
    (*(s32 **) sp14) = &data_02195b68;
    temp_r0_2        = (s32) (((VC0 *) (sp14))->v());
    if (((u32) temp_r0_2 / 25U % 60U) != 0) {
        return (s32) (0);
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x74), s8 *, 1) = (s8) (1);
    if (func_020c7364() != 0) {
        return (s32) (0);
    }
    if (func_020d31e0(M2C_FIELD(arg0, s32 *, 0x70)) == 0) {
        return (s32) (0);
    }
    if (func_020cb61c(0x4B) != 0) {
        return (s32) (0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
        var_r6 = (s32) (M2C_FIELD(arg0, s32 *, 0xC));
    } else {
        var_r6 = (s32) ((s32) M2C_FIELD(func_020f5018(arg0), s8 *, 4));
    }
    temp_r0_3 = (s8 *) (func_02123c10(arg1, 1));
    if (temp_r0_3 != NULL) {
        var_r0 = (s32) (M2C_FIELD(temp_r0_3, s32 *, 4));
    } else {
        var_r0 = (s32) (-1);
    }
    if (var_r6 == var_r0) {
        func_020f5338(arg0, 0x21, 1);
        M2C_FIELD(arg0, s8 *, 8) = (s8) (1);
    } else {
        if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
            var_r6_2 = (s32) (M2C_FIELD(arg0, s32 *, 0xC));
        } else {
            var_r6_2 = (s32) ((s32) M2C_FIELD(func_020f5018(arg0), s8 *, 4));
        }
        temp_r0_4 = (s8 *) (func_02123c10(arg1, 0));
        if (temp_r0_4 != NULL) {
            var_r0_2 = (s32) (M2C_FIELD(temp_r0_4, s32 *, 4));
        } else {
            var_r0_2 = (s32) (-1);
        }
        if (var_r6_2 == var_r0_2) {
            func_020f5338(arg0, 0x21, 0);
            M2C_FIELD(arg0, s8 *, 9) = (s8) (1);
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x74), s8 *, 3) = (s8) (0);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x74), s8 *, 0) = (s8) (1);
    func_020f5660(arg0, 1);
    func_020f5038(arg0);
    func_020f5624(arg0, (u8) data_02160074);
    func_020f5528(arg0, 2, 0);
    if (func_020abbd0(0xB0) != 0) {
        func_02132df0(arg1 + 8, 0xC8, 0, 0, 0, 0, 0, 0, 0);
    }
    return (s32) (1);
}
}
