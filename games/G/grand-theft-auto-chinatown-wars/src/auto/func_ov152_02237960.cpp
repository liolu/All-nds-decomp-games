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
s32 func_0205607c(...);
s32 func_ov152_02239bbc(...);
void func_0200c3dc(...);
extern M2C_UNK data_021842c4;
extern M2C_UNK data_021e1a3c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov152_02237960(s8 *arg0, s32 arg1) {
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r5_2;
    s32 temp_r6;
    s8 var_r0;
    u8 temp_r5;
    s8 *temp_r0;
    s8 *temp_r0_2;
    s8 *temp_r0_3;
    s8 *temp_r0_4;
    s8 *temp_r2;

    temp_r6 = (s32) (M2C_FIELD(&data_021e1a3c, s32 *, 4));
    temp_r2 = (s8 *) (*M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s8 ***, 0x19C));
    if (temp_r2 == NULL) {
        return;
    }
    temp_r5 = (u8) (M2C_FIELD(temp_r2, u8 *, 0x417));
    if (temp_r5 == 6) {
        ((VC5 *) ((s8 *) (arg0) + 0x148))->v((s32) (1), (s32) (0));
        temp_r0                        = (s8 *) ((s8 *) func_0205607c((s32) (arg0 + 0x148)));
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((u8) (0x3C | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3)));
        ((VC4 *) ((s8 *) (arg0) + 0x200))->v((s32) (1), (s32) (0));
        temp_r0_2                        = (s8 *) ((s8 *) func_0205607c((s32) (arg0 + 0x200)));
        M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) ((u8) (0x3C | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3)));
        ((VC3 *) ((s8 *) (arg0) + 0x2B8))->v((s32) (1), (s32) (0));
        func_0200c3dc(M2C_FIELD(arg0, s32 *, 0x378), func_ov152_02239bbc(temp_r6, 0xB));
        temp_r2_2                        = (s32) (M2C_FIELD(arg0, s32 *, 0x378));
        M2C_FIELD(temp_r2_2, u8 *, 0x12) = (u8) ((u8) (4 | (M2C_FIELD(temp_r2_2, u8 *, 0x12) & 3)));
        return;
    }
    ((VC2 *) ((s8 *) (arg0) + 0x148))->v((s32) (0), (s32) (0));
    temp_r0_3                        = (s8 *) ((s8 *) func_0205607c((s32) (arg0 + 0x148)));
    M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) ((u8) ((M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3) | 4));
    ((VC1 *) ((s8 *) (arg0) + 0x200))->v((s32) (0), (s32) (0));
    temp_r0_4                        = (s8 *) ((s8 *) func_0205607c((s32) (arg0 + 0x200)));
    M2C_FIELD(temp_r0_4, u8 *, 0x12) = (u8) ((u8) (4 | (M2C_FIELD(temp_r0_4, u8 *, 0x12) & 3)));
    ((VC0 *) ((s8 *) (arg0) + 0x2B8))->v((s32) (0), (s32) (0));
    var_r0 = (s8) (M2C_FIELD(&data_021842c4, s8 *, 0x18));
    if (arg1 != 0) {
        var_r0 = (s8) ((s8) temp_r5);
    }
    if (((s32) var_r0 >= 0) && ((s32) var_r0 <= 5)) {
        temp_r5_2 = (s32) (M2C_FIELD((arg0 + (var_r0 * 4)), s32 *, 0x388));
        func_0200c3dc(M2C_FIELD(arg0, s32 *, 0x378), func_ov152_02239bbc(temp_r6, temp_r5_2));
        if (temp_r5_2 == 0xB) {
            temp_r2_3                        = (s32) (M2C_FIELD(arg0, s32 *, 0x378));
            M2C_FIELD(temp_r2_3, u8 *, 0x12) = (u8) ((u8) (4 | (M2C_FIELD(temp_r2_3, u8 *, 0x12) & 3)));
            return;
        }
        temp_r2_4                        = (s32) (M2C_FIELD(arg0, s32 *, 0x378));
        M2C_FIELD(temp_r2_4, u8 *, 0x12) = (u8) ((u8) (0x38 | (M2C_FIELD(temp_r2_4, u8 *, 0x12) & 3)));
    }
}
}
