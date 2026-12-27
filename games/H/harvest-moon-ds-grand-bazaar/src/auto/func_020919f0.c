#include "m2c.h"

s32 func_02077a20();                         /* extern */
M2C_UNK func_02091a38();                            /* extern */

s32 func_020919f0(void) {
    func_02091a38();
    if (func_02077a20(0) == 5) {
        return 1;
    }
    return 0;
}
