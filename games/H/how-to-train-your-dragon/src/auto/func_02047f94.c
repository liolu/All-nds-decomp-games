/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200878c();                         /* extern */

void *func_02047f94(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 4) > 1U) {
        func_0200878c(M2C_FIELD(arg0, s32 *, 0));
    }
    return arg0;
}
