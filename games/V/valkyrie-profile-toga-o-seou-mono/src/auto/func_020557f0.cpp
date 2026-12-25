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
    virtual void v();
};
extern "C" {
s32 func_020557f0(s32 arg0, s32 arg1) {
    s32 temp_r0;

    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 8));
    temp_r0                      = (s32) (M2C_FIELD(arg1, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r0);
    return (s32) (temp_r0);
}
}
