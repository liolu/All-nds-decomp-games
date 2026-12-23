/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0203441c();                      /* extern */

void *func_0203539c(void *arg0) {
    func_02008000(M2C_FIELD(arg0, s32 *, 4));
    func_0203441c(arg0);
    return arg0;
}
