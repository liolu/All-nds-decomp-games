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
void func_020557b8(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (arg1);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (arg2);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (arg3);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (arg4);
}
}
