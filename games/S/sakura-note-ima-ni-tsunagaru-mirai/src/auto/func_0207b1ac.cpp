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
    virtual s32 v(s32);
};
extern "C" {
void func_0207b1ac(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4E4) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x5C));
    M2C_FIELD(arg0, s32 *, 0x4E8) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x68) - ((VC0 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x5C)))));
}
}
