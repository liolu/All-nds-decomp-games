/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009960();                         /* extern */

void *func_0203fc5c(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 4) > 1U) {
        func_02009960(M2C_FIELD(arg0, s32 *, 0));
    }
    return arg0;
}
