/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020113f8();                          /* extern */

void func_020244bc(void *arg0, u8 arg1) {
    if ((arg0 != NULL) && (arg1 != M2C_FIELD(arg0, u8 *, 0x2E))) {
        func_020113f8(M2C_FIELD(arg0, u8 *, 0x3C));
        M2C_FIELD(arg0, u8 *, 0x2E) = arg1;
    }
}
