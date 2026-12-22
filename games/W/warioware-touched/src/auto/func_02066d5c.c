/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02072c2c();                            /* extern */
s32 func_0207bc54();                                /* extern */

void func_02066d5c(void) {
    if ((func_0207bc54() & 0xF0000000) == 0x10000000) {
        return;
    }
    func_02072c2c();
}
