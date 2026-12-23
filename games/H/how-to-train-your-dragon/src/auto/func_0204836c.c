/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */

void func_0204836c(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK(**)(s32), 4)(M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(arg0, M2C_UNK(**)(s32), 0xC)(M2C_FIELD(arg0, s32 *, 8));
        func_02008784(arg0);
    }
}
