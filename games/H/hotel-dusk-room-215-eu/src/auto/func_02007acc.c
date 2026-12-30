#include "m2c.h"

M2C_UNK func_020bf6a4();                            /* extern */
M2C_UNK func_020c5208();                            /* extern */

void func_02007acc(void) {
    func_020c5208();
    func_020bf6a4();
    *(s32 *) 0x04001000 |= 0x10000;
}
