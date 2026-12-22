/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_02042dd0(void *arg0, void *arg1, s16 arg2, s8 arg3, s32 arg4, u16 arg5) {
    M2C_FIELD(arg1, s32 *, 0x8C8) = arg4;
    M2C_FIELD(arg1, u8 *, 0x8CC)  = (u8) M2C_FIELD(arg0, u8 *, 0x620);
    M2C_FIELD(arg1, u8 *, 0x8CD)  = (u8) M2C_FIELD(arg0, u8 *, 0x621);
    M2C_FIELD(arg1, s16 *, 0x8D0) = (s16) (M2C_FIELD(arg1, u16 *, 0x6E0) | arg5);
    M2C_FIELD(arg1, s16 *, 0x8CE) = arg2;
    M2C_FIELD(arg1, s8 *, 0x8D2)  = arg3;
}
