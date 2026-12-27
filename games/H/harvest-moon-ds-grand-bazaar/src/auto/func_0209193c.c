#include "m2c.h"

s32 func_02077a20();                         /* extern */
M2C_UNK func_02091984();                            /* extern */

s32 func_0209193c(void) {
    func_02091984();
    if (func_02077a20(0) == 5) {
        return 1;
    }
    return 0;
}
