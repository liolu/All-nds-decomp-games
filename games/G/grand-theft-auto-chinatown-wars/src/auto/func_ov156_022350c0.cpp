/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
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
struct VC4 {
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
struct VC5 {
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
s8 *func_02007778(...);
M2C_UNK func_0200c420(...);
M2C_UNK func_02053820(...);
M2C_UNK func_02053b54(...);
M2C_UNK func_020543e8(...);
M2C_UNK func_02055f94(...);
s8 *func_0205607c(...);
M2C_UNK func_02056084(...);
extern M2C_UNK data_027e0118;
extern M2C_UNK func_ov156_02235e00;
extern M2C_UNK func_ov156_02235e64;
extern M2C_UNK func_ov156_02235f24;
extern M2C_UNK func_ov156_02235f84;
extern M2C_UNK func_ov156_02235fe4;
extern M2C_UNK func_ov156_02236024;

void func_ov156_022350c0(s8 *arg0, s8 *arg1, u8 arg2) {
    s32 temp_r1;
    s8 *temp_r0;
    s8 *temp_r0_2;
    s8 *temp_r0_3;
    s8 *temp_r0_4;
    s8 *temp_r0_5;
    s8 *var_r0;

    func_02053b54(arg0);
    M2C_FIELD(arg0, u8 *, 0x3D8)  = (u8) (arg2);
    M2C_FIELD(arg0, s8 **, 0x370) = (s8 *) (arg1);
    temp_r1                       = (s32) (M2C_FIELD(arg1, s32 *, 4) + 0x208);
    if (temp_r1 != 0) {
        var_r0 = (s8 *) (func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0x12, 0x114, 3, 0x10, 0, 0));
    } else {
        var_r0 = (s8 *) (NULL);
    }
    M2C_FIELD(arg0, s8 **, 0x3B4) = (s8 *) (var_r0);
    func_0200c420(M2C_FIELD(arg0, s8 **, 0x3B4), 0);
    temp_r0                        = (s8 *) (M2C_FIELD(arg0, s8 **, 0x3B4));
    M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((u8) (0x34 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3)));
    ((VC5 *) ((s8 *) (arg0) + 0x90))->v((s32) (1), (s32) (0));
    func_02053820(arg0 + 0x90, 1, &func_ov156_02235f84);
    func_02053820(arg0 + 0x90, 2, &func_ov156_02236024);
    func_02055f94(arg0 + 0x90, M2C_FIELD(arg1, s32 *, 4) + 0x14, 0, 0, 0, 1);
    func_02056084(arg0 + 0x90, 0xC, 3);
    M2C_FIELD(arg0, s8 *, 0x139)     = (s8) (0);
    temp_r0_2                        = (s8 *) (func_0205607c(arg0 + 0x90));
    M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) ((u8) (0x10 | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3)));
    func_0200c420(func_0205607c(arg0 + 0x90), 0);
    func_020543e8(arg0, arg0 + 0x90);
    ((VC4 *) ((s8 *) (arg0) + 0x148))->v((s32) (1), (s32) (0));
    func_02053820(arg0 + 0x148, 1, &func_ov156_02235f24);
    func_02053820(arg0 + 0x148, 2, &func_ov156_02235fe4);
    func_02055f94(arg0 + 0x148, M2C_FIELD(arg1, s32 *, 4), 0, 0, 0, 1);
    func_02056084(arg0 + 0x148, 9, 7);
    M2C_FIELD(arg0, s8 *, 0x1F1)     = (s8) (0);
    temp_r0_3                        = (s8 *) (func_0205607c(arg0 + 0x148));
    M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) ((u8) (0x10 | (M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3)));
    func_0200c420(func_0205607c(arg0 + 0x148), 0);
    func_020543e8(arg0, arg0 + 0x148);
    ((VC3 *) ((s8 *) (arg0) + 0x200))->v((s32) (1), (s32) (0));
    func_02053820(arg0 + 0x200, 1, &func_ov156_02235e64);
    func_02055f94(arg0 + 0x200, M2C_FIELD(arg1, s32 *, 4) + 0x3C, 0, 0, 0, 1);
    func_02056084(arg0 + 0x200, 4, 3);
    M2C_FIELD(arg0, s8 *, 0x2A9)     = (s8) (0);
    temp_r0_4                        = (s8 *) (func_0205607c(arg0 + 0x200));
    M2C_FIELD(temp_r0_4, u8 *, 0x12) = (u8) ((u8) ((M2C_FIELD(temp_r0_4, u8 *, 0x12) & 3) | 0x10));
    func_0200c420(func_0205607c(arg0 + 0x200), 0);
    if (M2C_FIELD(arg0, u8 *, 0x3D8) != 0) {
        ((VC2 *) ((s8 *) (arg0) + 0x200))->v((s32) (M2C_FIELD(arg0, s32 *, 0x274)), (s32) (0x89));
    }
    func_020543e8(arg0, arg0 + 0x200);
    ((VC1 *) ((s8 *) (arg0) + 0x2B8))->v((s32) (1), (s32) (0));
    func_02053820(arg0 + 0x2B8, 1, &func_ov156_02235e00);
    func_02055f94(arg0 + 0x2B8, M2C_FIELD(arg1, s32 *, 4) + 0x28, 0, 0, 0, 1);
    func_02056084(arg0 + 0x2B8, 4, 3);
    M2C_FIELD(arg0, s8 *, 0x361)     = (s8) (0);
    temp_r0_5                        = (s8 *) (func_0205607c(arg0 + 0x2B8));
    M2C_FIELD(temp_r0_5, u8 *, 0x12) = (u8) ((u8) (0x10 | (M2C_FIELD(temp_r0_5, u8 *, 0x12) & 3)));
    func_0200c420(func_0205607c(arg0 + 0x2B8), 0);
    if (M2C_FIELD(arg0, u8 *, 0x3D8) != 0) {
        ((VC0 *) ((s8 *) (arg0) + 0x2B8))->v((s32) (M2C_FIELD(arg0, s32 *, 0x32C)), (s32) (0x89));
    }
    func_020543e8(arg0, arg0 + 0x2B8);
}
}
