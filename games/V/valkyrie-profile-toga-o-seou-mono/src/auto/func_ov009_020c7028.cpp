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
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void *v();
};
extern "C" {
s32 func_ov009_020c7028(s8 **arg0, s8 *arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    s8 *temp_r0;

    temp_r0 = (s8 *) (((VC0 *) (arg0))->v());
    temp_r2 = (s32) (M2C_FIELD(arg1, s32 *, 0));
    if ((temp_r2 > (s32) M2C_FIELD(temp_r0, s32 *, 0)) && (temp_r2 < (s32) M2C_FIELD(temp_r0, s32 *, 8))) {
        temp_r2_2 = (s32) (M2C_FIELD(arg1, s32 *, 4));
        if ((temp_r2_2 > (s32) M2C_FIELD(temp_r0, s32 *, 4)) && (temp_r2_2 < (s32) M2C_FIELD(temp_r0, s32 *, 0xC))) {
            return (s32) (1);
        }
    }
    return (s32) (0);
}
}
