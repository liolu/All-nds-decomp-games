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
void func_ov152_02237b54(s8 *arg0) {
    s8 *temp_r0;

    temp_r0                        = (s8 *) ((s8 *) func_0205607c(arg0 + 0x90));
    M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((u8) (0x3C | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3)));
    ((VC0 *) ((s8 *) (arg0) + 0x90))->v((s32) (1), (s32) (0));
}
}
