/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038b2c();                            /* extern */

void *func_020f8cd8(void *arg0) {
    func_02038b2c();
    M2C_FIELD(arg0, s8 *, 4) = 0;
    return arg0;
}
