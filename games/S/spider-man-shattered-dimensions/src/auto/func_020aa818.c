/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020aa818(u16 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x28), u16 *, 0xC0);
}
