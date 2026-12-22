#include "m2c.h"

M2C_UNK func_02003720();                            /* extern */
M2C_UNK func_0206accc();                            /* extern */

void func_0206df08(void) {
    func_02003720();
    func_0206accc();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
