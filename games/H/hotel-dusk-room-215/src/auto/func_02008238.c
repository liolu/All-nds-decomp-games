#include "m2c.h"

M2C_UNK func_020bddd0();                     /* extern */
M2C_UNK func_020bdec4();                     /* extern */
M2C_UNK func_020be348();                     /* extern */

void func_02008238(void) {
    func_020be348(0);
    func_020bddd0(0x10);
    func_020bdec4(3);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1100;
}
