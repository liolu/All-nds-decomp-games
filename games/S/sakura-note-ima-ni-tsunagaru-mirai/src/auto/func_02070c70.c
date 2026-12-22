#include "m2c.h"

M2C_UNK func_02075ef0();                            /* extern */

void func_02070c70(void) {
    func_02075ef0();
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
}
