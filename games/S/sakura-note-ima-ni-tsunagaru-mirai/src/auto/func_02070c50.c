#include "m2c.h"

M2C_UNK func_02075e80();                            /* extern */

void func_02070c50(void) {
    func_02075e80();
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
}
