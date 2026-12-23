/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02005d7c();                      /* extern */
M2C_UNK func_02008008();                         /* extern */

void *func_02006f08(void *arg0) {
    func_02008008(M2C_FIELD(arg0, s32 *, 0x14));
    func_02005d7c(arg0 + 8);
    return arg0;
}
