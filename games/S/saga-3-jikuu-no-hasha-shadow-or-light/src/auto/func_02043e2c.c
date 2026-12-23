/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffaabc();                            /* extern */

void func_02043e2c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    func_01ffaabc();
}
