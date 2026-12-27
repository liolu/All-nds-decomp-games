#include "m2c.h"

s32 func_02077a20();                         /* extern */
M2C_UNK func_02091820();                            /* extern */

s32 func_020917d8(void) {
    func_02091820();
    if (func_02077a20(0) == 5) {
        return 1;
    }
    return 0;
}
