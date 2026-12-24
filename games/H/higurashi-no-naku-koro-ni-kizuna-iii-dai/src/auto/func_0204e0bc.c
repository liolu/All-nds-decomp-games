#include "m2c.h"

M2C_UNK func_0204e198();                         /* extern */
M2C_UNK func_0204e29c();                    /* extern */

void func_0204e0bc(void *arg0, s32 arg1) {
    func_0204e29c(M2C_FIELD(arg0, s32 *, 0x58), arg1 + 8);
    if (M2C_FIELD(arg0, s32 *, 0x60) != 1) {
        return;
    }
    func_0204e198(M2C_FIELD(arg0, s32 *, 0x64));
}
