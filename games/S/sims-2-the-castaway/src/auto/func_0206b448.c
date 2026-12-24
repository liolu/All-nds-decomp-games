#include "m2c.h"

M2C_UNK func_0206b304();                            /* extern */

void func_0206b448(void *arg0) {
    func_0206b304();
    M2C_FIELD(arg0, u16 *, 0x40) = (u16) ((M2C_FIELD(arg0, u16 *, 0x40) | 2) & ~1);
}
