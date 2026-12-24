/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020915e4(...);
void func_020911f8(s8 *arg0, s8 *arg1) {
    s32 sp0[1];
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;

    temp_r1 = (s32) (M2C_FIELD(arg1, s32 *, 0x30));
    if (temp_r1 != 0) {
        if (func_020915e4(M2C_FIELD(arg1, s32 *, 0), temp_r1) != 0) {
            var_r0 = (s32) (1);
        } else {
            var_r0 = (s32) (0);
        }
        if (var_r0 != 0) {
            temp_r1_2                 = (s32) (M2C_FIELD(arg1, s32 *, 0x30));
            M2C_FIELD(arg0, u16 *, 0) = (u16) ((u16) M2C_FIELD(temp_r1_2, u16 *, 0));
            M2C_FIELD(arg0, u16 *, 2) = (u16) ((u16) M2C_FIELD(temp_r1_2, u16 *, 2));
            return;
        }
    }
    M2C_FIELD(sp0, u16 *, 2)  = (u16) ((u16) (3 | (M2C_FIELD(sp0, u16 *, 2) & ~3)));
    M2C_FIELD(sp0, u16 *, 0)  = (u16) (0U);
    M2C_FIELD(arg0, u16 *, 0) = (u16) ((u16) M2C_FIELD(sp0, u16 *, 0));
    M2C_FIELD(arg0, u16 *, 2) = (u16) ((u16) M2C_FIELD(sp0, u16 *, 2));
}
}
