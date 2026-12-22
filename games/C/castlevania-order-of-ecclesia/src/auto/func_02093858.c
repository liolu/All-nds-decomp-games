#include "m2c.h"

M2C_UNK func_020042f4();                            /* extern */
M2C_UNK func_02090694();                            /* extern */

void func_02093858(void) {
    func_020042f4();
    func_02090694();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
