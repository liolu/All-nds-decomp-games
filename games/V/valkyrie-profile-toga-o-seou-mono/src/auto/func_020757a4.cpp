/* compiler: 2.0/sp2p2 */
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
    virtual s32 v();
};
struct VC1 {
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
    virtual s32 v();
};
extern "C" {
void func_02075808(...);
void func_02075dc0(...);
s32 func_020757a4(s32 arg0, s32 arg1) {
    u32 temp_r0;
    u32 temp_r0_2;

    func_02075808(arg0, arg1);
    temp_r0_2 = (u32) (M2C_FIELD(arg0, u32 *, 0xFC));
    if (temp_r0_2 <= 1U) {
        return (s32) ((s32) temp_r0_2);
    }
    if (temp_r0_2 == 5) {
        return (s32) ((s32) temp_r0_2);
    }
    func_02075dc0(arg0);
    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0xFC));
    if (temp_r0 == 7) {
        return (s32) (((VC1 *) (arg0))->v());
    }
    if (temp_r0 != 4) {
        return (s32) ((s32) temp_r0);
    }
    return (s32) (((VC0 *) (arg0))->v());
}
}
