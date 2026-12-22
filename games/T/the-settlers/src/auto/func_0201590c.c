#include "m2c.h"

s32 func_02004060();                                /* extern */
M2C_UNK func_02011a10();                    /* extern */

void func_0201590c(void) {
    func_02011a10(func_02004060() << 6, 0x82EA);
}
