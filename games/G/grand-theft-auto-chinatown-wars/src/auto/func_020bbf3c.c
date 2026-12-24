/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a68();               /* extern */
M2C_UNK func_020a23b8();     /* extern */

void func_020bbf3c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x60) != 0) {
        func_020a1a68(func_020a1988(0), 0, 0);
        func_020a23b8(func_020a1988(0), 1, 0, 0, 1);
        M2C_FIELD(arg0, u8 *, 0x60) = 0U;
    }
}
