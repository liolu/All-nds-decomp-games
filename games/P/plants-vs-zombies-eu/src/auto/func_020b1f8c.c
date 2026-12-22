/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201b04c();    /* extern */

void func_020b1f8c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)     = 1;
    M2C_FIELD(arg0, s32 *, 4)     = 0;
    M2C_FIELD(arg0, s32 *, 0x36C) = 0;
    func_0201b04c(arg0 + 8, 0, 4);
    func_0201b04c(arg0 + 0xC, 0, 0x100);
    func_0201b04c(arg0 + 0x10C, 0, 0x100);
    M2C_FIELD(arg0, s8 *, 8)      = 0x6A;
    M2C_FIELD(arg0, s8 *, 9)      = 0x70;
    M2C_FIELD(arg0, s32 *, 0x370) = 0;
    M2C_FIELD(arg0, s32 *, 0x374) = 0;
}
