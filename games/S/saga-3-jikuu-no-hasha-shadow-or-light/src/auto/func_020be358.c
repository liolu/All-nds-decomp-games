/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020271f0();                      /* extern */
M2C_UNK func_0205006c();            /* extern */

void func_020be358(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    func_0205006c(arg0 + 0x94, 0, 0xC);
    func_020271f0(arg0);
}
