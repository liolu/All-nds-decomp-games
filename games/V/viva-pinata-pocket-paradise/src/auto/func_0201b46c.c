/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02028fac();                         /* extern */
M2C_UNK func_02029410();                            /* extern */

s32 func_0201b46c(s32 arg0) {
    func_02029410();
    func_02028fac(arg0 + 8);
    return arg0;
}
