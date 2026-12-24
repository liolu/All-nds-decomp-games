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
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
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
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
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
extern "C" {
void func_0200be64(...);
void func_0200c408(...);
void func_0200c420(...);
void func_0200c4d0(...);
s32 func_0206a9a4(...);
void func_020236a4(...);
extern M2C_UNK data_ov152_0223a360;
extern M2C_UNK data_ov152_0223a370;
extern M2C_UNK data_ov152_0223a380;

s32 func_ov152_02235960(s8 *arg0) {
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r0_2;
    s8 **temp_r0;
    s8 **temp_r4;

    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC0) + 1));
    (*(s32 *) sp0)               = *(s32 *) ((s8 *) &data_ov152_0223a360 + ((3 - M2C_FIELD(arg0, s32 *, 0xC0)) * 4));
    (*(s32 *) sp4)               = *(s32 *) ((s8 *) &data_ov152_0223a380 + ((3 - M2C_FIELD(arg0, s32 *, 0xC0)) * 4));
    func_0200be64(M2C_FIELD(arg0, s32 *, 0xA8), (s32) sp4, (s32) sp0);
    func_0200c408(M2C_FIELD(arg0, s32 *, 0xA8),
                  M2C_FIELD(arg0, s32 *, 0x98) -
                      ((s32) * (s32 *) ((s8 *) &data_ov152_0223a370 + ((3 - M2C_FIELD(arg0, s32 *, 0xC0)) * 4)) >> 0xC),
                  M2C_FIELD(arg0, s32 *, 0x9C) + 0x100);
    if (M2C_FIELD(arg0, s32 *, 0xC0) == 3) {
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xA8), 0);
        temp_r0 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0xB0));
        if (temp_r0 != NULL) {
            ((VC2 *) (temp_r0))->v((s32) (0), (s32) (0));
        }
        temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0xAC));
        if (temp_r0_2 != 0) {
            func_0200c4d0(temp_r0_2, 2);
        }
        temp_r4 = (s8 **) (M2C_FIELD((s8 *) func_0206a9a4(), s8 ***, 0x14));
        if (temp_r4 != NULL) {
            ((VC1 *) (temp_r4))->v((s32) (1));
            ((VC0 *) (temp_r4))->v((s32) (1));
            func_020236a4((s32) temp_r4, 2);
        }
        return (s32) (0);
    }
    return (s32) (2);
}
}
