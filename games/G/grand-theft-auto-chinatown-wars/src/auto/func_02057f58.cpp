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
    virtual void v(s32, s32);
};
extern "C" {
void func_020602d4(...);
extern s32 data_027e02cc;

void func_02057f58(s8 *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xCE)  = (s8) (arg1);
    M2C_FIELD(arg0, s8 *, 0xC8)  = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0xC9)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xCD)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xCB)  = (s8) (1);
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) ((s32) data_027e02cc);
    func_020602d4((s32) (arg0 + 0x98));
    ((VC0 *) (arg0))->v((s32) (1), (s32) (0));
}
}
