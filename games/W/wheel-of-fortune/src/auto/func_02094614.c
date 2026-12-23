/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02019664();                    /* extern */
M2C_UNK func_02093e64();                            /* extern */

void func_02094614(void *arg0, s32 arg1) {
    func_02093e64();
    func_02019664(M2C_FIELD(arg0, s32 *, 0xF0), arg1);
}
