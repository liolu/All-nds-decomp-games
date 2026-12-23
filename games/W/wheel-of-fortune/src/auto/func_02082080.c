/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204269c();              /* extern */

void func_02082080(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    func_0204269c(arg0 + 4, arg1 + 4);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, u8 *, 0x14)  = (u8) M2C_FIELD(arg1, u8 *, 0x14);
}
