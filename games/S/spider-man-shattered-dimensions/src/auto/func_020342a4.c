/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202d72c();           /* extern */
M2C_UNK func_02033fac();                         /* extern */
extern M2C_UNK data_021628f8;

void func_020342a4(void *arg0) {
    func_02033fac(M2C_FIELD(arg0, s32 *, 0x48));
    func_0202d72c(&data_021628f8, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
