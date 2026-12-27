#include "m2c.h"

M2C_UNK func_ov003_0216e534();                      /* extern */
M2C_UNK func_ov003_0216e72c();                   /* extern */

void *func_ov003_0216f5d8(void *arg0) {
    func_ov003_0216e534();
    func_ov003_0216e72c(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    return arg0;
}
