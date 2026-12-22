#include "m2c.h"

s32 func_020be120();                                /* extern */
M2C_UNK func_020be324();                /* extern */

s32 func_020d8b84(s32 arg0) {
    func_020be120();
    if (arg0 != 1) {
        return 1;
    }
    func_020be324(8, func_020be120());
    return 1;
}
