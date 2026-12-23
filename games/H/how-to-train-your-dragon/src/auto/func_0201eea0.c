/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e60c();            /* extern */
M2C_UNK func_02021930();               /* extern */

void func_0201eea0(void *arg0, s32 arg1, s32 arg2) {
    func_0201e60c(arg0, arg1, arg2 + 1);
    func_02021930(M2C_FIELD(arg0, s32 *, 0xE0), arg1, arg2);
}
