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
    virtual s32 v();
};
extern "C" {
s32 func_020caef0(...);
s32 func_020c8f3c(s32 arg0, s32 arg1) {
    s16 temp_r0_2;
    s16 temp_r0_3;
    s32 var_r4;
    u8 temp_r0;

    var_r4 = (s32) (arg1);
    if (M2C_FIELD((s8 *) func_020caef0(((VC0 *) (arg0))->v()), u8 *, 8) != 0) {
        temp_r0 = (u8) (M2C_FIELD(arg0, u8 *, 0x12));
        if ((s32) temp_r0 >= var_r4) {
            M2C_FIELD(arg0, u8 *, 0x12) = (u8) ((u8) (temp_r0 - var_r4));
            temp_r0_2                   = (s16) (M2C_FIELD(arg0, s16 *, 0x10));
            if ((s32) temp_r0_2 > 0) {
                M2C_FIELD(arg0, s16 *, 0x10) = (s16) ((s16) (temp_r0_2 - var_r4));
            }
        } else {
            var_r4                      = (s32) ((s32) temp_r0);
            M2C_FIELD(arg0, u8 *, 0x12) = (u8) (0U);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x10) > 0) {
                M2C_FIELD(arg0, s16 *, 0x10) = (s16) (0);
            }
        }
    } else {
        temp_r0_3 = (s16) (M2C_FIELD(arg0, s16 *, 0x10));
        if ((s32) temp_r0_3 > 0) {
            if ((s32) temp_r0_3 >= var_r4) {
                M2C_FIELD(arg0, s16 *, 0x10) = (s16) ((s16) (temp_r0_3 - var_r4));
            } else {
                var_r4                       = (s32) ((s32) temp_r0_3);
                M2C_FIELD(arg0, s16 *, 0x10) = (s16) (0);
            }
        }
    }
    return (s32) (var_r4);
}
}
