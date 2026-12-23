/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008f78();                             /* extern */

void func_0201a93c(void **arg0, s32 arg1) {
    M2C_FIELD(*arg0, s32 *, 0x120) = func_02008f78(arg1);
}
