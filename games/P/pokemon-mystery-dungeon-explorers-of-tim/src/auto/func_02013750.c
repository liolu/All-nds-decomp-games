#include "m2c.h"

M2C_UNK func_02009364(); /* extern */
M2C_UNK func_020096a0(); /* extern */

void func_02013750(void *arg0, M2C_UNK arg1) {
    func_02009364(arg0 + 0x3C, 2, 0x1000, arg1, 0);
    func_020096a0(arg0 + 0x50, arg0 + 0x3C, 0, 0x1000, 0);
    M2C_FIELD(arg0, u8 *, 0x78) = (u8) (M2C_FIELD(arg0, u8 *, 0x78) | 8);
}
