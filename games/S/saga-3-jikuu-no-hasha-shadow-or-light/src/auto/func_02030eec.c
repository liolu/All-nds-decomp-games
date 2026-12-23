/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02030efc();                            /* extern */

void func_02030eec(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 0;
    func_02030efc();
}
