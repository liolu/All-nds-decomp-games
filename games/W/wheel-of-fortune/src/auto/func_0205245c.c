/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020148fc();                      /* extern */

void func_0205245c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
        func_020148fc(arg0 + 0x60);
        M2C_FIELD(arg0, s8 *, 0x55) = 0;
    }
}
