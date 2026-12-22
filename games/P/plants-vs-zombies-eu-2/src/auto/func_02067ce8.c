/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02067ce8(void *arg0, void *arg1) {
    s32 temp_r3;

    temp_r3                       = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xC)   = (s32) (u16) M2C_FIELD(arg1, s32 *, 0x114);
    M2C_FIELD(arg1, s32 *, 0x114) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x10)  = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
}
