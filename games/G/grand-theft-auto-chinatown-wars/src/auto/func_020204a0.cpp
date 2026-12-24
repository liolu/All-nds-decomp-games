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
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void v(s32);
};
extern "C" {
M2C_UNK func_02020cdc(...);

void func_020204a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    if (M2C_FIELD(arg2, u8 *, 0x18) != 0) {
        if (M2C_FIELD(arg0, u8 *, 8) == 0) {
            func_02020cdc(arg0);
        }
        M2C_FIELD(arg0, u8 *, 8) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 8) + 1));
    }
    ((VC0 *) (arg2))->v((s32) (arg1));
    temp_r1                      = (s32) ((arg0 + 0xC + (((u32) (M2C_FIELD(arg2, s32 *, 0x44) << 0x16) >> 0x1C) * 8)) - 0x10);
    M2C_FIELD(arg2, s8 **, 0x14) = (s8 *) ((s8 *) M2C_FIELD(temp_r1, s8 **, 0x14));
    M2C_FIELD(arg2, s8 **, 0x10) = (s8 *) (temp_r1);
    M2C_FIELD(M2C_FIELD(temp_r1, s8 **, 0x14), s8 **, 0x10) = (s8 *) (arg2);
    M2C_FIELD(temp_r1, s8 **, 0x14)                         = (s8 *) (arg2);
}
}
