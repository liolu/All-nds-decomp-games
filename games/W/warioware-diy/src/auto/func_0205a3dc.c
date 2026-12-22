#include "m2c.h"

s32 func_02057d10();                                /* extern */
M2C_UNK func_02059e60();                            /* extern */

s32 func_0205a3dc(void) {
    if (func_02057d10() == 0) {
        return 0;
    }
    func_02059e60();
    return 1;
}
