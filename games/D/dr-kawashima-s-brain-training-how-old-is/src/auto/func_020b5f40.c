/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202320c(s32, u32);                        /* extern */

void func_020b5f40(void *arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, u32 *, 0)   = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0) * arg1) / arg2);
    temp_r0                     = func_0202320c(arg1, arg2);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) (M2C_FIELD(arg0, s32 *, 8) * temp_r0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) * temp_r0);
}
