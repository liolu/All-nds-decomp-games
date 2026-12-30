#include "m2c.h"

M2C_UNK func_020be9dc();                            /* extern */
M2C_UNK func_020c2ec4();                            /* extern */

void func_02007a10(void) {
    func_020c2ec4();
    func_020be9dc();
    *(s32 *) 0x04001000 |= 0x10000;
}
