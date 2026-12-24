/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02215b68();
s32 func_ov001_02215c88(void *arg0) {
    s32 sp0[2];

    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        return 0;
    }
    M2C_FIELD(sp0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(sp0, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(sp0, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg0, u16 *, 4));
    M2C_FIELD(sp0, s16 *, 6) = (s16) (M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 6));
    return func_ov001_02215b68((s32) sp0);
}
