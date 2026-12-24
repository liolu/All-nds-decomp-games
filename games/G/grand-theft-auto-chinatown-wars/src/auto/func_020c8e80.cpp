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
    virtual s32 v();
};
extern "C" {
s32 func_020caef0(...);
void func_020c8e80(s8 *arg0) {
    s16 temp_r1;
    u8 temp_r2;

    temp_r2 = (u8) (M2C_FIELD((s8 *) func_020caef0(((VC0 *) (arg0))->v()), u8 *, 8));
    temp_r1 = (s16) (M2C_FIELD(arg0, s16 *, 0x10));
    if (((s32) temp_r1 >= (s32) temp_r2) || (temp_r1 == -1)) {
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) (temp_r2);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) ((u8) temp_r1);
}
}
