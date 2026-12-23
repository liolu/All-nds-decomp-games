/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02027970();                 /* extern */

void *func_020be52c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02027970(arg1, arg0);
    return arg0;
}
