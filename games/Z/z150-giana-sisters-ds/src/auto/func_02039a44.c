/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039a3c();                 /* extern */

void *func_02039a44(void *arg0, s32 arg1, s32 arg2) {
    func_02039a3c(arg0, 2);
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    return arg0;
}
