#include "m2c.h"

M2C_UNK func_0204f7b8();                            /* extern */
M2C_UNK func_020736bc();                      /* extern */
M2C_UNK func_020744c4();                      /* extern */
M2C_UNK func_02074e18();                            /* extern */

void func_02074e7c(void *arg0) {
    func_02074e18();
    func_020744c4(arg0);
    func_020736bc(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0204f7b8();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
