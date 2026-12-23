/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

M2C_UNK func_020cf5ac();               /* extern */

void *func_020cf57c(void *arg0, void *arg1) {
    s32 sp0;

    sp0                      = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(&sp0, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 4);
    func_020cf5ac(arg0, &sp0);
    M2C_FIELD(arg0, s32 *, 0xC)  = 2;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x4000;
    M2C_FIELD(arg0, s8 *, 0x14)  = 1;
    M2C_FIELD(arg0, s8 *, 0x15)  = 1;
    M2C_FIELD(arg0, s8 *, 0x16)  = 0;
    return arg0;
}
