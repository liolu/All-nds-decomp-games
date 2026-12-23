/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205fea8();                                /* extern */
M2C_UNK func_02091e7c();                    /* extern */

void func_02098614(void *arg0) {
    func_02091e7c(arg0 + 0x11C, func_0205fea8());
    M2C_FIELD(arg0, s8 *, 0x138) = 0;
}
