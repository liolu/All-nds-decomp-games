#include "m2c.h"

s32 func_02136484();                                /* extern */
M2C_UNK func_021364e0();                     /* extern */

s32 func_02136500(M2C_UNK arg0) {
    if (func_02136484() == 0) {
        return 0;
    }
    func_021364e0(arg0);
    return 1;
}
