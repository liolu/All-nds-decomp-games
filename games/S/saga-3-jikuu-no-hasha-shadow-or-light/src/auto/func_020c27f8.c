/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02049888();                            /* extern */

void func_020c27f8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x39C) = arg1;
    func_02049888();
}
