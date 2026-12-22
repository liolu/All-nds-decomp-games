#include "m2c.h"

M2C_UNK func_02064350();                            /* extern */
M2C_UNK func_02064f50();                      /* extern */

void func_020650b4(void *arg0) {
    func_02064350();
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    func_02064f50(arg0);
}
