/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039940();                      /* extern */
M2C_UNK func_020f8cd8();                         /* extern */

void *func_02039794(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_020f8cd8(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_02039940(arg0);
    return arg0;
}
