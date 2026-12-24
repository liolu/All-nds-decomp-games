/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 _s32_div_f(...);
s32 func_020915d8(...);
s32 func_020915e4(...);
void func_02095c74(s32 arg0, s8 *arg1, s32 arg2) {
    s32 sp0[1];
    s32 temp_r7;
    u16 temp_r1;

    M2C_FIELD(sp0, u16 *, 0) = (u16) ((u16) M2C_FIELD(arg1, u16 *, 0));
    M2C_FIELD(sp0, u16 *, 2) = (u16) ((u16) M2C_FIELD(arg1, u16 *, 2));
    temp_r7                  = (s32) (((s32) ((s32) M2C_FIELD(sp0, u16 *, 0)) % (s32) (0xA)) * 2);
    temp_r1                  = (u16) (*(u16 *) ((s8 *) arg0 + temp_r7));
    if (temp_r1 != 0) {
        M2C_FIELD(arg1, s16 *, 6) = (s16) ((s16) func_020915e4(arg2, func_020915d8(arg2, (s32) temp_r1)));
    }
    *(u16 *) ((s8 *) arg0 + temp_r7) = (s16) func_020915e4(arg2, (s32) arg1);
}
}
