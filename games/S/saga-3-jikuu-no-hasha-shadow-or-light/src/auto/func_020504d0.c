/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201cf50();                 /* extern */

void func_020504d0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    func_0201cf50(arg0 + 0xC, (u16) arg1);
}
