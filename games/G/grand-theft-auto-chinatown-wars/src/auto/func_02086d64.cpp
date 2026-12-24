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
    virtual void v(s32, s32);
};
extern "C" {
s32 func_020cc438(...);
void func_02086d64(s8 **arg0, s8 **arg1, s8 *arg2) {
    s8 *temp_r4;

    temp_r4 = (s8 *) (*arg1);
    if ((*M2C_FIELD(temp_r4, s32 **, 0x19C) == 0) || (func_020cc438((s32) (temp_r4 + 0xD8), 0) == 0) ||
        (((u32) (M2C_FIELD(temp_r4, s32 *, 0x1F0) << 0xC) >> 0x1F) == 0)) {
        M2C_FIELD(arg2, s8 *, 4) = (s8) (1);
        M2C_FIELD(arg2, s8 *, 5) = (s8) (1);
        M2C_FIELD(arg2, s8 *, 6) = (s8) (1);
        return;
    }
    ((VC0 *) (arg0))->v((s32) (arg1), (s32) (arg2));
    M2C_FIELD(arg2, s8 *, 4) = (s8) (0);
}
}
