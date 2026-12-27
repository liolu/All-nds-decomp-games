#include "m2c.h"

M2C_UNK func_020aea00();                            /* extern */
M2C_UNK func_ov003_0216befc();                   /* extern */

void func_020ae9c4(void *arg0) {
    func_ov003_0216befc(M2C_FIELD(arg0, s32 *, 0x14));
    func_020aea00();
}
