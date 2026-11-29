#include "m2c.h"

M2C_UNK func_ov114_020e0178();                      /* extern */
s32 func_ov114_020e01ac();                          /* extern */
s32 func_ov114_020e050c();                          /* extern */

s32 func_ov114_020e02a8(void) {
    if (func_ov114_020e01ac() == 0) {
        return 0;
    }
    if (func_ov114_020e050c() == 0) {
        return 0;
    }
    func_ov114_020e0178();
    return 1;
}
