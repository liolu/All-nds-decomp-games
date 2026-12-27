#include "m2c.h"

M2C_UNK func_020fcc58();                            /* extern */

void func_020fcb4c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020fcc58(arg0);
}
