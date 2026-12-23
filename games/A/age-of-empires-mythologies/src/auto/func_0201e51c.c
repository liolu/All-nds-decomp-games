/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0201d5d8();                      /* extern */

void *func_0201e51c(void *arg0) {
    func_02004634(M2C_FIELD(arg0, s32 *, 4));
    func_0201d5d8(arg0);
    return arg0;
}
