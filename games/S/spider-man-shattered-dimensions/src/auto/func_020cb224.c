/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201dc44();                    /* extern */
M2C_UNK func_020cabac();                            /* extern */

void func_020cb224(void *arg0, s32 arg1) {
    func_020cabac();
    func_0201dc44(M2C_FIELD(arg0, s32 *, 0xF8), arg1);
}
