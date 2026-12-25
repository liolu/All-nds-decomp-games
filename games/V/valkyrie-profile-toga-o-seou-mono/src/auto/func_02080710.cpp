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
    virtual s32 v();
};
extern "C" {
s32 func_02067800(...);
void func_02080710(s8 *arg0) {
    s32 temp_r0;

    if (((VC1 *) (arg0))->v() != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x84) & 0x10) {
            return;
        }
        func_02067800(3, 1);
        return;
    }
    temp_r0 = (s32) (((VC0 *) (arg0))->v());
    if (temp_r0 > 0) {
        if (!(M2C_FIELD(arg0, s32 *, 0x84) & 0x20)) {
            func_02067800(0, 1);
        }
    } else if ((temp_r0 < 0) && !(M2C_FIELD(arg0, s32 *, 0x84) & 0x40)) {
        func_02067800(1, 0);
    }
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0xC4));
    if (!(M2C_FIELD(arg0, s32 *, 0x84) & 1)) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (3);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0xCA)  = (s8) (1);
}
}
