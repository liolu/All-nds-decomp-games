/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020014c0();                        /* extern */

void func_020348d0(void *arg0, u16 arg1) {
    u16 temp_r0;

    M2C_FIELD(arg0, u16 *, 0x28) = arg1;
    temp_r0                      = M2C_FIELD(arg0, u16 *, 0x28);
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = func_020014c0(temp_r0 << 0xC, M2C_FIELD(arg0, u16 *, 0xA) << 0xC);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = func_020014c0(temp_r0 << 0xC, M2C_FIELD(arg0, u16 *, 0xC) << 0xC);
}
