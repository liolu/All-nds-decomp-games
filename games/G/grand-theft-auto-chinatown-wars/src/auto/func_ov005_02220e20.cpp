/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_0209f104(...);
s32 func_020aa570(...);
void func_020aa9f0(...);
void func_02007ac4(...);
void func_0205d7c8(...);
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_027e0118;

void func_ov005_02220e20(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    func_0209f104(arg0);
    if (func_020aa570(arg0 + 0x38) != 0) {
        func_020aa9f0(arg0 + 0x38, 0);
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x70));
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (0);
    }
    temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x160));
    if (temp_r1_2 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x160) = (s32) (0);
    }
    temp_r1_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x164));
    if (temp_r1_3 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x164) = (s32) (0);
    }
    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8((s32) &data_021e1ae8);
    }
}
}
