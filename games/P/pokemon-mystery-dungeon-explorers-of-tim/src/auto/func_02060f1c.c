#include "m2c.h"

M2C_UNK func_02060364();   /* extern */
s32 func_020729a4();                                /* extern */

s32 func_02060f1c(void) {
    if (func_020729a4() != 0) {
        return 0;
    }
    func_02060364(-0x28, 0, 0);
    return -0x28;
}
