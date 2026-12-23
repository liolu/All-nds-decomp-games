/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202fe28();                         /* extern */
M2C_UNK func_0202fe34();                         /* extern */
M2C_UNK func_02041488();                            /* extern */

void func_0203e2f4(void *arg0) {
    func_02041488();
    func_0202fe28(arg0 + 0x49C);
    func_0202fe34(arg0 + 0x49C);
    M2C_FIELD(arg0, s8 *, 0x509)  = 0;
    M2C_FIELD(arg0, s8 *, 0x508)  = 0;
    M2C_FIELD(arg0, u32 *, 0x4C8) = (u32) ((u32) (*(s32 *) 0x04000000 << 0x1D) >> 0x1D);
    M2C_FIELD(arg0, u32 *, 0x4CC) = (u32) ((u32) (*(s32 *) 0x04001000 << 0x1D) >> 0x1D);
}
