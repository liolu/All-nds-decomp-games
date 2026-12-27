#include "m2c.h"

s32 func_02077a20();                         /* extern */
M2C_UNK func_020918d0();                            /* extern */

s32 func_02091888(void) {
    func_020918d0();
    if (func_02077a20(0) == 5) {
        return 1;
    }
    return 0;
}
