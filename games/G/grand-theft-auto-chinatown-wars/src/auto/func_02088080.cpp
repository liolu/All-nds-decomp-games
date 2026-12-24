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
    virtual s32 v();
};
extern "C" {
s32 func_02044798(...);
s32 func_02043c24(...);
s32 func_02088080(s8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((arg1 != 0) && (func_02044798(arg1) != 0)) {
        temp_r0_2 = (s32) (((VC1 *) (arg0))->v());
        temp_r0   = (s32) (func_02043c24(arg1, temp_r0_2, 1, 1));
        if (temp_r0 == 0) {
            if (temp_r0_2 != 0) {
                ((VC0 *) ((M2C_UNK *) temp_r0_2))->v();
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r0_2);
        }
        return (s32) (temp_r0);
    }
    return (s32) (0);
}
}
