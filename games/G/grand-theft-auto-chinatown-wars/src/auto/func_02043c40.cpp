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
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual s32 v();
};
extern "C" {
s32 func_02021710(...);
s32 func_020db320(...);
s32 func_02043c40(s8 *arg0) {
    u8 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x4C) != 0) {
        return (s32) (0);
    }
    temp_r1 = (u8) (M2C_FIELD(arg0, u8 *, 0x59));
    if ((1 & temp_r1) == 1) {
        return (s32) (0);
    }
    if (!(4 & temp_r1)) {
        return (s32) (0);
    }
    if (!(8 & temp_r1)) {
        return (s32) (0);
    }
    if (!(temp_r1 & 2)) {
        return (s32) (0);
    }
    if (((VC0 *) (arg0))->v() == 0) {
        return (s32) (0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x82) != 0) {
        return (s32) (0);
    }
    if (M2C_FIELD((s8 *) func_02021710((s32) arg0), u8 *, 0xECB) != 0) {
        return (s32) (0);
    }
    if ((s32) (func_020db320(func_02021710((s32) arg0) + 0x298) - 4) >= 0) {
        return (s32) (0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x99) == 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
