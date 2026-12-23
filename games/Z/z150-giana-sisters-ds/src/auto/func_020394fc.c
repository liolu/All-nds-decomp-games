/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201f568();               /* extern */

void func_020394fc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + arg1);
    M2C_FIELD(arg0, u16 *, 0x24) = (u16) (M2C_FIELD(arg0, u16 *, 0x24) + 1);
    func_0201f568(M2C_FIELD(arg0, s32 *, 0x1C), arg1, -4);
}
