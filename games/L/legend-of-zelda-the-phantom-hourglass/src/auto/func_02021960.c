#include "m2c.h"

s32 func_020218e4();                                /* extern */
M2C_UNK func_02021940();                     /* extern */

s32 func_02021960(M2C_UNK arg0) {
    if (func_020218e4() == 0) {
        return 0;
    }
    func_02021940(arg0);
    return 1;
}
