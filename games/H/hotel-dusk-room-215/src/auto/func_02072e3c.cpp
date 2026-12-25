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
    virtual void v(s32);
};
extern "C" {
void func_0206cf74(...);
s32 func_0206d124(...);
s32 func_02072e3c(s8 *arg0, s32 arg1) {
    u8 temp_r2;

    temp_r2 = (u8) (M2C_FIELD(arg0, u8 *, 0x309));
    switch (temp_r2) {
        case 0:
            if (arg1 != 0) {
                func_0206cf74(arg0, 2);
            } else {
                ((VC0 *) (arg0))->v((s32) (1));
            }
            M2C_FIELD(arg0, u8 *, 0x309) = (u8) (1U);
            break;
        case 1:
            if (func_0206d124(arg0, 2) != 0) {
                M2C_FIELD(arg0, u8 *, 0x309) = (u8) (0U);
                return (s32) (1);
            }
            break;
    }
    return (s32) (0);
}
}
