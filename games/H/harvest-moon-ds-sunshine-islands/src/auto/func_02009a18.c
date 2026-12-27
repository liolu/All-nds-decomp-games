#include "m2c.h"

M2C_UNK func_02006754();                            /* extern */
M2C_UNK func_02014974();                            /* extern */

void func_02009a18(void) {
    func_02014974();
    func_02006754();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
