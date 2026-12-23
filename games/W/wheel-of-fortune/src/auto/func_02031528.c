/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0204279c();                      /* extern */
M2C_UNK func_02042bd8();                      /* extern */

void *func_02031528(void *arg0) {
    func_02008000(M2C_FIELD(arg0, s32 *, 0x20));
    func_0204279c(arg0 + 0x14);
    func_0204279c(arg0 + 8);
    func_02042bd8(arg0 + 4);
    return arg0;
}
