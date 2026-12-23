/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201289c();                          /* extern */

void func_0202bd3c(void *arg0, u8 arg1) {
    if ((arg0 != NULL) && (arg1 != M2C_FIELD(arg0, u8 *, 0x2E))) {
        func_0201289c(M2C_FIELD(arg0, u8 *, 0x3C));
        M2C_FIELD(arg0, u8 *, 0x2E) = arg1;
    }
}
