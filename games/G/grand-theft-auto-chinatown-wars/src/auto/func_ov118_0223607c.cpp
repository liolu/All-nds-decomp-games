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
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
extern "C" {
s32 func_0205607c(...);
void func_0200c420(...);
void func_02007ac4(...);
void func_0205df14(...);
extern M2C_UNK data_027e0118;

void func_ov118_0223607c(s8 *arg0, s32 arg1) {
    s32 sp0[2];
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_13;
    s32 temp_r1_14;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;

    if (M2C_FIELD(arg0, u8 *, 0x3BE) == 0) {
        return;
    }
    ((VC3 *) ((s8 *) (arg0) + 0x90))->v((s32) (1), (s32) (0));
    ((VC2 *) ((s8 *) (arg0) + 0x148))->v((s32) (1), (s32) (0));
    ((VC1 *) ((s8 *) (arg0) + 0x200))->v((s32) (1), (s32) (0));
    ((VC0 *) ((s8 *) (arg0) + 0x2B8))->v((s32) (1), (s32) (0));
    if (func_0205607c(arg0 + 0x90) != 0) {
        func_0200c420(func_0205607c(arg0 + 0x90), 0);
    }
    if (func_0205607c(arg0 + 0x148) != 0) {
        func_0200c420(func_0205607c(arg0 + 0x148), 0);
    }
    if (func_0205607c(arg0 + 0x200) != 0) {
        func_0200c420(func_0205607c(arg0 + 0x200), 0);
    }
    if (func_0205607c(arg0 + 0x2B8) != 0) {
        func_0200c420(func_0205607c(arg0 + 0x2B8), 0);
    }
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x384));
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x384) = (s32) (0);
    }
    temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x390));
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x390) = (s32) (0);
    }
    temp_r1_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x388));
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x388) = (s32) (0);
    }
    temp_r1_4 = (s32) (M2C_FIELD(arg0, s32 *, 0x38C));
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 1);
        M2C_FIELD(arg0, s32 *, 0x38C) = (s32) (0);
    }
    temp_r1_5 = (s32) (M2C_FIELD(arg0, s32 *, 0x374));
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0x374) = (s32) (0);
    }
    temp_r1_6 = (s32) (M2C_FIELD(arg0, s32 *, 0x378));
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 1);
        M2C_FIELD(arg0, s32 *, 0x378) = (s32) (0);
    }
    temp_r1_7 = (s32) (M2C_FIELD(arg0, s32 *, 0x37C));
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 1);
        M2C_FIELD(arg0, s32 *, 0x37C) = (s32) (0);
    }
    temp_r1_8 = (s32) (M2C_FIELD(arg0, s32 *, 0x380));
    if (temp_r1_8 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_8, 1);
        M2C_FIELD(arg0, s32 *, 0x380) = (s32) (0);
    }
    temp_r1_9 = (s32) (M2C_FIELD(arg0, s32 *, 0x394));
    if (temp_r1_9 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_9, 1);
        M2C_FIELD(arg0, s32 *, 0x394) = (s32) (0);
    }
    temp_r1_10 = (s32) (M2C_FIELD(arg0, s32 *, 0x398));
    if (temp_r1_10 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_10, 1);
        M2C_FIELD(arg0, s32 *, 0x398) = (s32) (0);
    }
    temp_r1_11 = (s32) (M2C_FIELD(arg0, s32 *, 0x39C));
    if (temp_r1_11 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_11, 1);
        M2C_FIELD(arg0, s32 *, 0x39C) = (s32) (0);
    }
    temp_r1_12 = (s32) (M2C_FIELD(arg0, s32 *, 0x3A0));
    if (temp_r1_12 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_12, 1);
        M2C_FIELD(arg0, s32 *, 0x3A0) = (s32) (0);
    }
    temp_r1_13 = (s32) (M2C_FIELD(arg0, s32 *, 0x3A4));
    if (temp_r1_13 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_13, 1);
        M2C_FIELD(arg0, s32 *, 0x3A4) = (s32) (0);
    }
    temp_r1_14 = (s32) (M2C_FIELD(arg0, s32 *, 0x3A8));
    if (temp_r1_14 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_14, 1);
        M2C_FIELD(arg0, s32 *, 0x3A8) = (s32) (0);
    }
    M2C_FIELD(arg0, s8 *, 0x3CC) = (s8) (0);
    M2C_FIELD(arg0, u8 *, 0x3BE) = (u8) (0U);
    M2C_FIELD(arg0, s8 *, 0x3BF) = (s8) (0);
    if ((M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK *), 0x3AC) != 0) && (arg1 == 0)) {
        func_0205df14(sp0, 0, arg0);
        M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK *), 0x3AC)(sp0);
    }
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x3B4), 0);
}
}
