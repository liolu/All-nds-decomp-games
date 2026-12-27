#include "m2c.h"

M2C_UNK func_0214498c();                /* extern */
s32 func_02146978();                           /* extern */

s32 func_021469c8(s32 *arg0, s32 arg1) {
    func_0214498c(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (func_02146978(arg0) != 0) {
        return 1;
    }
    return 0;
}
