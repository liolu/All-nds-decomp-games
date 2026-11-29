#include "m2c.h"

M2C_UNK func_ov114_020e5058();                      /* extern */
s32 func_ov114_020e508c();                          /* extern */
s32 func_ov114_020e53ec();                          /* extern */

s32 func_ov114_020e5188(void) {
    if (func_ov114_020e508c() == 0) {
        return 0;
    }
    if (func_ov114_020e53ec() == 0) {
        return 0;
    }
    func_ov114_020e5058();
    return 1;
}
