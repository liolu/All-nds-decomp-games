/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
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
    virtual s32 v(s32, u16, u16);
};
extern "C" {
void func_0202fc70(...);
extern M2C_UNK data_021b19e0;

s32 func_020736f0(s8 *arg0) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    u16 spA;
    u16 sp8;

    func_0202fc70(&data_021b19e0, &sp14, &sp10, &spC, &spA, &sp8);
    if (sp10 == 0) {
        return -1;
    }
    return ((VC0 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x60)), spA, sp8);
}
}
