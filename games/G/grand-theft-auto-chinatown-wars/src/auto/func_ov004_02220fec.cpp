/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
struct VC3 {
    virtual void v();
};
struct VC4 {
    virtual void v();
};
extern "C" {
void func_0209f104(...);
void func_020a80cc(...);
s32 func_020aa570(...);
void func_020aa9f0(...);
s32 func_020a74d8(...);
void func_02007ac4(...);
void func_0205d7c8(...);
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_ov004_02220fec(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    func_0209f104(arg0);
    func_020a80cc((s32) &data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0xAC) != 0) {
        func_020aa9f0(arg0 + 0xAC, 0);
        func_020aa9f0(arg0 + 0xAC, 0);
        ((VC4 *) (((s8 *) arg0 + 0xAC)))->v();
    }
    if (func_020aa570(arg0 + 0xA0) != 0) {
        func_020aa9f0(arg0 + 0xA0, 0);
        func_020aa9f0(arg0 + 0xA0, 0);
        ((VC3 *) (((s8 *) arg0 + 0xA0)))->v();
    }
    if (func_020a74d8(arg0 + 0x7C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x7C)))->v();
    }
    if (func_020a74d8(arg0 + 0x98) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x98)))->v();
    }
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0xD8));
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (0);
    }
    temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0xDC));
    if (temp_r1_2 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (0);
    }
    if (func_020aa570(arg0 + 0x38) != 0) {
        func_020aa9f0(arg0 + 0x38, 0);
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
    temp_r1_3 = (s32) (M2C_FIELD(arg0, s32 *, 0xE0));
    if (temp_r1_3 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (0);
    }
    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8((s32) &data_021e1ae8);
    }
}
}
