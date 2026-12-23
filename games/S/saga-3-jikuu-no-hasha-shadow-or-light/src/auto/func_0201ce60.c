/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02014ca0();               /* extern */

void func_0201ce60(void *arg0) {
    func_02014ca0(0, arg0 + 4, 0x18);
    M2C_FIELD(arg0, s32 *, 4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 8) = 0x1000;
}
