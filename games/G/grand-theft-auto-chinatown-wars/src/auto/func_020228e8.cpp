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
    virtual void v(s32);
};
extern "C" {
s32 func_01ff8114(...);
void func_020228e8(s8 *arg0, s32 arg1) {
    s32 sp0[2];
    s32 temp_r4;

    temp_r4                  = (s32) (func_01ff8114(arg1 + 0x4000));
    M2C_FIELD(sp0, s16 *, 0) = (s16) ((s16) func_01ff8114(arg1));
    M2C_FIELD(sp0, s16 *, 2) = (s16) ((s16) temp_r4);
    M2C_FIELD(sp0, s16 *, 4) = (s16) (0);
    ((VC0 *) (arg0))->v((s32) (sp0));
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((s32) (0x10 | M2C_FIELD(arg0, s32 *, 0x50)));
}
}
