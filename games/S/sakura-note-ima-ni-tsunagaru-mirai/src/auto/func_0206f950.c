#include "m2c.h"

M2C_UNK func_0200dc28();                      /* extern */
M2C_UNK func_0206f9bc();              /* extern */

void *func_0206f950(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = -1;
    func_0206f9bc(arg0, arg0 + 0x20);
    func_0200dc28(arg0);
    return arg0;
}
