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
struct VC1 {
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
    virtual void v(s32);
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
    virtual void v(s32);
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
s32 func_0200843c(...);
s32 func_02008dc4(...);
void func_020088d4(...);
s32 func_02008758(...);
void func_020086e4(...);
void func_02008370(...);
s32 func_02005174(...);
s32 func_02004b54(...);
void func_0205ca48(...);
void func_ov191_02235770(...);
void func_0200c420(...);
void func_ov191_02235c20(...);
void func_ov191_02235b84(...);
void func_020515b8(...);
void func_02054648(...);
void func_ov191_02235a68(...);
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021f034c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
extern M2C_UNK data_ov191_02235e10;
extern M2C_UNK data_ov191_02235e24;
extern M2C_UNK data_ov191_02235e38;
extern M2C_UNK data_ov191_02235e50;
extern M2C_UNK func_ov191_02235b8c;
extern M2C_UNK func_ov191_02235bc0;

void func_ov191_02235788(s8 *arg0) {
    s8 *base_0;
    s8 *base_1;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r5;
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0xA8));
    switch (temp_r0) {
        case 0:
            if (func_0200843c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xE94) == 0) {
                if (func_02008dc4(&data_02178a30, 1, 3) != 0) {
                    func_020088d4(&data_02178a30, 1, 3);
                }
                if (M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
                    var_r5 = (s32) (0x4F7);
                    func_02008758(&data_02178a30, 1, 3, &data_ov191_02235e10, &data_ov191_02235e24, 0x20, 0x20, 0);
                } else {
                    var_r5 = (s32) (0x4F5);
                    func_02008758(&data_02178a30, 1, 3, &data_ov191_02235e38, &data_ov191_02235e50, 0x20, 0x20, 0);
                }
                func_020086e4(&data_02178a30, 1, 3, 1, 1);
                func_02008370(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xEAC, 4);
                temp_r5 = (s32) (func_02004b54(func_02005174(), var_r5 - 0x4C0));
                func_0205ca48(&data_021e1ae8, 1, func_02004b54(func_02005174(), 0x4B), temp_r5, 0, 0, 0);
                base_0                         = (s8 *) &data_021e1ae8;
                *(M2C_UNK **) (base_0 + 0x310) = (M2C_UNK *) (&func_ov191_02235b8c);
                *(s32 *) (base_0 + 0x314)      = (s32) (0);
                func_ov191_02235770(arg0);
            }
            break;
        case 2:
            if ((u32) M2C_FIELD(arg0, u16 *, 0xA4) > 0x15U) {
                M2C_FIELD(arg0, u16 *, 0xA4) = (u16) (0x15U);
            }
            if (M2C_FIELD(arg0, u16 *, 0xA4) != 3) {

            } else {
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x44C), 1);
                ((VC5 *) ((s8 *) (arg0) + 0xB4))->v((s32) (0), (s32) (0));
                ((VC4 *) ((s8 *) (arg0) + 0xB4))->v((s32) (1));
                M2C_FIELD(arg0, s8 *, 0x154) = (s8) (1);
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x450), 1);
                ((VC3 *) ((s8 *) (arg0) + 0x224))->v((s32) (1));
                ((VC2 *) ((s8 *) (arg0) + 0x16C))->v((s32) (0), (s32) (0));
                ((VC1 *) ((s8 *) (arg0) + 0x16C))->v((s32) (1));
                M2C_FIELD(arg0, s8 *, 0x20C) = (s8) (1);
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x454), 1);
                ((VC0 *) ((s8 *) (arg0) + 0x338))->v((s32) (1));
            }
            break;
        case 3:
            if ((u32) M2C_FIELD(arg0, u16 *, 0xA4) > 0x15U) {
                M2C_FIELD(arg0, u16 *, 0xA4) = (u16) (0x15U);
            }
            if (M2C_FIELD(arg0, u16 *, 0xA4) == 0xA) {
                temp_r5_2 = (s32) (func_02004b54(func_02005174(), 0x38));
                func_0205ca48(&data_021e1ae8, 2, func_02004b54(func_02005174(), 0x4B), temp_r5_2, 0, 0, 0);
                base_1                         = (s8 *) &data_021e1ae8;
                *(M2C_UNK **) (base_1 + 0x310) = (M2C_UNK *) (&func_ov191_02235bc0);
                *(s32 *) (base_1 + 0x314)      = (s32) (0);
            }
            break;
        case 4:
            if ((u32) M2C_FIELD(arg0, u16 *, 0xA4) > 0x1FU) {
                M2C_FIELD(arg0, u16 *, 0xA4) = (u16) (0x1FU);
            }
            if (M2C_FIELD(arg0, u16 *, 0xA4) == 0x14) {
                func_ov191_02235c20(0);
            }
            break;
        case 5:
            if (func_0200843c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xEAC) == 0) {
                func_ov191_02235b84(arg0);
                if (M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
                    func_020515b8(&data_021e1a3c, 0x29, 0, 0, 0, 0);
                } else {
                    func_020515b8(&data_021e1a3c, 0x10, 0, 0, 0, 0);
                    M2C_FIELD(&data_021f034c, s8 *, 1) = (s8) (0);
                }
            }
            break;
    }
    M2C_FIELD(arg0, u16 *, 0xA4) = (u16) ((u16) (M2C_FIELD(arg0, u16 *, 0xA4) + 1));
    func_02054648(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x458) != 0) {
        func_ov191_02235a68(arg0);
    }
}
}
