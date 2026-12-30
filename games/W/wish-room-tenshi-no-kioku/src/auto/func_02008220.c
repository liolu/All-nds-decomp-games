#include "m2c.h"

M2C_UNK func_020be0bc();                     /* extern */
M2C_UNK func_020be1b0();                     /* extern */
M2C_UNK func_020be634();                     /* extern */

void func_02008220(void) {
    func_020be634(0);
    func_020be0bc(0x10);
    func_020be1b0(3);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1100;
}
