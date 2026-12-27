#include "m2c.h"

M2C_UNK func_020086e8();                            /* extern */
M2C_UNK func_02018374();                            /* extern */

void func_0200b720(void) {
    func_02018374();
    func_020086e8();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
