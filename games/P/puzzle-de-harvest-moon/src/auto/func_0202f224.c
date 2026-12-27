#include "m2c.h"

M2C_UNK func_020090f4();                            /* extern */

void func_0202f224(void *arg0, s32 arg1) {
    if (arg1 != 3) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1048) == 0) {
        return;
    }
    func_020090f4();
}
