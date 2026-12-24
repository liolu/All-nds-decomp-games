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
void func_020e6fac(...);
s32 func_020f527c(...);
void func_020f4a38(...);
s32 func_020f4a6c(...);
void func_01ffaa28(...);
s32 func_020f4c74(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r0;

    temp_r0 = (s32) (*M2C_FIELD(arg0, s32 **, 0x19C));
    if (temp_r0 != 0) {
        func_020e6fac(temp_r0, (s32) arg0, 1, 1);
    }
    if (arg2 == 4) {
        ((VC0 *) (arg0))->v((s32) (0), (s32) (0));
        return (s32) (1);
    }
    if ((func_020f527c(arg1 + 0x380, arg2) != 0) || (arg2 >= (s32) M2C_FIELD(arg1, u8 *, 0x392))) {
        return (s32) (0);
    }
    func_020f4a38((s32) arg0, (s32) arg1, arg2);
    func_020f4a6c((s32) arg0, (s32) arg1, arg2, arg3, (s32) arg4);
    func_01ffaa28((s32) arg0, (s32) M2C_FIELD(arg1, u8 *, 0x40));
    return (s32) (1);
}
}
