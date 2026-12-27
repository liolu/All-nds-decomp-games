#include "m2c.h"

M2C_UNK func_02086b18();                            /* extern */
M2C_UNK func_020871c8();                            /* extern */

void func_020890a4(void *arg0) {
    func_02086b18();
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
        return;
    }
    func_020871c8();
}
