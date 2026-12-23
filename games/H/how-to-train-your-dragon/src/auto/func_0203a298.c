/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020391b8();                      /* extern */

void *func_0203a298(void *arg0) {
    func_02008784(M2C_FIELD(arg0, s32 *, 4));
    func_020391b8(arg0);
    return arg0;
}
