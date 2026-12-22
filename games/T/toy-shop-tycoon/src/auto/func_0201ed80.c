#include "m2c.h"

M2C_UNK func_020271a0();                      /* extern */
M2C_UNK func_020271bc();                            /* extern */

void func_0201ed80(void *arg0) {
    if (arg0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_020271bc();
    }
    func_020271a0(arg0);
}
