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
s32 func_02056074(...);
void func_ov156_0223b78c(s8 *arg0, s32 arg1, s32 arg2) {
    s8 *temp_r0;
    s8 *temp_r0_2;

    if (arg1 != 0) {
        ((VC3 *) ((s8 *) (arg0) + 0x9AC))->v((s32) (0), (s32) (0));
    } else {
        ((VC2 *) ((s8 *) (arg0) + 0x9AC))->v((s32) (1), (s32) (0));
    }
    if (arg2 != 0) {
        ((VC1 *) ((s8 *) (arg0) + 0xA64))->v((s32) (0), (s32) (0));
    } else {
        ((VC0 *) ((s8 *) (arg0) + 0xA64))->v((s32) (1), (s32) (0));
    }
    if (func_02056074(arg0 + 0x9AC) != 0) {
        temp_r0                        = (s8 *) ((s8 *) func_02056074(arg0 + 0x9AC));
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((u8) (0x1C | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3)));
    }
    if (func_02056074(arg0 + 0xA64) != 0) {
        temp_r0_2                        = (s8 *) ((s8 *) func_02056074(arg0 + 0xA64));
        M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) ((u8) (0x1C | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3)));
    }
}
}
