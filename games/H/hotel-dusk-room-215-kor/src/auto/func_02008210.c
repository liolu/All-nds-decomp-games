#include "m2c.h"

M2C_UNK func_020bf2a0();                     /* extern */
M2C_UNK func_020bf0c8();                     /* extern */
M2C_UNK func_020bebe8();                     /* extern */

void func_02008210(void) {
    func_020bebe8(0);
    func_020bf2a0(0x10);
    func_020bf0c8(3);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1100;
}
