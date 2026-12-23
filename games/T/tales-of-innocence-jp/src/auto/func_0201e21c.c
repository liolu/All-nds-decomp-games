/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046854();               /* extern */

s32 func_0201e21c(void *arg0, s32 arg1) {
    func_02046854(0, arg0 + 0x1480, 0x400);
    M2C_FIELD(arg0, s32 *, 0x1880) = (s32) (arg0 + 0x1480);
    M2C_FIELD(arg0, s32 *, 0x1884) = arg1;
    return 0;
}
