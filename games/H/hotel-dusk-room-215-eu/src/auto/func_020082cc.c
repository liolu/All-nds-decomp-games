#include "m2c.h"

M2C_UNK func_020bfe74();                     /* extern */
M2C_UNK func_020bff68();                     /* extern */
M2C_UNK func_020c03ec();                     /* extern */

void func_020082cc(void) {
    func_020c03ec(0);
    func_020bfe74(0x10);
    func_020bff68(3);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1100;
}
