/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020915d8();
s32 func_020914ec(s32 *arg0) {
    s32 temp_r4;

    if (M2C_FIELD((void *) func_020915d8(*arg0, 0), u16 *, 6) == 0) {
        return func_020915d8((*arg0), 0);
    }
    temp_r4 = func_020915d8(*arg0, (s32) M2C_FIELD((void *) func_020915d8((*arg0), 0), u16 *, 6));
    M2C_FIELD((void *) func_020915d8(*arg0, 0), u16 *, 6) = (u16) M2C_FIELD(temp_r4, u16 *, 6);
    M2C_FIELD(temp_r4, u16 *, 6)                          = 0U;
    M2C_FIELD(temp_r4, u16 *, 2)                          = (u16) (3 | (M2C_FIELD(temp_r4, u16 *, 2) & ~3));
    M2C_FIELD(temp_r4, s16 *, 0)                          = 0;
    return temp_r4;
}
