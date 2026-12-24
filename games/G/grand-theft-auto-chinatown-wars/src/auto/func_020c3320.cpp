/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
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
    virtual void v(s32, s32, s32);
};
struct VC2 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_020c3320(s8 **arg0, s8 *arg1, s8 *arg2, s32 arg3, u8 arg4, u8 arg5) {
    s8 *temp_r0;
    s8 *temp_r1;

    if ((arg1 != 0) && (M2C_FIELD(arg1, u8 *, 0xECB) != 0) && (arg4 == 0)) {
        if (arg2 != 0) {
            ((VC2 *) (arg2))->v();
        }
    } else {
        temp_r1 = (s8 *) (*arg0);
        if (temp_r1 != 0) {
            ((VC1 *) (arg2))->v((s32) (temp_r1), (s32) (arg3), (s32) (arg5));
            M2C_FIELD(arg2, s32 *, 0x100) = (s32) ((s32) M2C_FIELD(*arg0, s32 *, 0x100));
            temp_r0                       = (s8 *) (*arg0);
            if (temp_r0 != 0) {
                ((VC0 *) (temp_r0))->v();
            }
        }
        *arg0 = arg2;
    }
}
}
