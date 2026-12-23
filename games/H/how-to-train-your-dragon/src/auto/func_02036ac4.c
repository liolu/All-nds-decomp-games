/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0200878c();                         /* extern */

void *func_02036ac4(void *arg0) {
    func_0200878c(M2C_FIELD(arg0, s32 *, 8));
    func_02008784(arg0);
    return arg0;
}
