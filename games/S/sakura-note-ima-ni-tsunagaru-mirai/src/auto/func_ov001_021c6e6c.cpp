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
    virtual s32 v();
};
extern "C" {
void func_ov001_021c6c0c(...);
void func_ov001_021c637c(...);
void func_ov001_021c2cdc(...);
void func_ov001_021c6834(...);
void func_ov001_021c693c(...);
void func_02057adc(...);
s32 func_01ffebd8(...);
void func_ov001_021c6e6c(s32 arg0) {
    do {
        func_ov001_021c6c0c(arg0);
        func_ov001_021c637c(arg0);
        func_ov001_021c2cdc(M2C_FIELD(arg0, s32 *, 0x764), M2C_FIELD(arg0, s32 *, 0x1A8), M2C_FIELD(arg0, s32 *, 0x1AC));
        func_ov001_021c6834(arg0);
        func_ov001_021c693c(arg0);
        if ((((VC0 *) (arg0))->v() != 0) && (M2C_FIELD(arg0, u8 *, 0x354) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x354) = (u8) (1U);
            func_02057adc(arg0, 0);
        }
        func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x378));
    } while (M2C_FIELD(arg0, s32 *, 0x380) == 0);
}
}
