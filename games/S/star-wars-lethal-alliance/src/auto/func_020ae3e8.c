#include "m2c.h"

M2C_UNK func_01ff8e58();                            /* extern */

void func_020ae3e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    func_01ff8e58();
}
