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
extern "C" {
s32 func_0205607c(...);
extern M2C_UNK data_02178a20;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov152_02237b7c(s8 *arg0) {
    s32 temp_r0;
    s8 *temp_r5;

    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) {
        ((VC0 *) ((s8 *) (arg0) + 0x90))->v((s32) (0), (s32) (1));
    }
    temp_r5 = (s8 *) (*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xDE8);
    temp_r0 = (s32) (func_0205607c((s32) (arg0 + 0x90)));
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r5, u8 *, 0xB) != 0) {
            M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((u8) (4 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3)));
            return;
        }
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((u8) (0x3C | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3)));
    }
}
}
