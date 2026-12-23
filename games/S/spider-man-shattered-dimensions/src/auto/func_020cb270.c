/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201dbc0();                    /* extern */
M2C_UNK func_020cac44();                            /* extern */

void func_020cb270(void *arg0, s32 arg1) {
    func_020cac44();
    func_0201dbc0(M2C_FIELD(arg0, s32 *, 0xF8), arg1);
}
