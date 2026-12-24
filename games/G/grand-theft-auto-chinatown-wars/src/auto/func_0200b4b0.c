/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200b58c();                                /* extern */
M2C_UNK func_0200ca1c();                    /* extern */

void func_0200b4b0(void *arg0) {
    func_0200ca1c(func_0200b58c(), M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}
