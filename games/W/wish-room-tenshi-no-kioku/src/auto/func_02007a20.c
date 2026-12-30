#include "m2c.h"

M2C_UNK func_020bd8ec();                            /* extern */
M2C_UNK func_020c33c8();                            /* extern */

void func_02007a20(void) {
    func_020c33c8();
    func_020bd8ec();
    *(s32 *) 0x04001000 |= 0x10000;
}
