/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b4c4();       /* extern */

void func_0203fc20(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x60)  = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_0202b4c4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0x3C);
    func_0202b4c4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0x1C);
}
