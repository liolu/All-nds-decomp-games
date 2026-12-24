/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02051fa8();                 /* extern */

void func_02051d7c(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 4) == 0) || (arg1 != 0)) {
        func_02051fa8(arg0, arg2);
    }
}
