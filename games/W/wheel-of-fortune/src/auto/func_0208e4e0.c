/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0209728c();                      /* extern */

void *func_0208e4e0(void *arg0) {
    func_02008000(M2C_FIELD(arg0, s32 *, 0x44));
    func_0209728c(arg0);
    return arg0;
}
