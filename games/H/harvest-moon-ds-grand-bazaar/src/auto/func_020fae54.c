#include "m2c.h"

s32 func_020fae74();                                /* extern */
M2C_UNK func_021004fc();                            /* extern */

s32 func_020fae54(void) {
    if (func_020fae74() == 0) {
        return 0;
    }
    func_021004fc();
    return 1;
}
