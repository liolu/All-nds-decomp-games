/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200684c();                      /* extern */
M2C_UNK func_02009548();                         /* extern */

void *func_02007a78(void *arg0) {
    func_02009548(M2C_FIELD(arg0, s32 *, 0x14));
    func_0200684c(arg0 + 8);
    return arg0;
}
