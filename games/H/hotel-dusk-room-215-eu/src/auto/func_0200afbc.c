#include "m2c.h"

M2C_UNK func_020cf240();                            /* extern */

void func_0200afbc(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x12)  = 1;
    M2C_FIELD(arg0, s16 *, 0xE)  = -1;
    M2C_FIELD(arg0, s16 *, 0x10) = -1;
    func_020cf240();
}
