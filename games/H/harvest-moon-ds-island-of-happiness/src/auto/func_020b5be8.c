#include "m2c.h"

M2C_UNK func_020b5b34();                      /* extern */
M2C_UNK func_020b5bac();                            /* extern */

void func_020b5be8(void *arg0, s32 arg1) {
    func_020b5bac();
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_020b5b34(arg0);
}
