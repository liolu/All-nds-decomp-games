#include "m2c.h"

M2C_UNK func_020bd600();                            /* extern */
M2C_UNK func_020c30dc();                            /* extern */

void func_02007a38(void) {
    func_020c30dc();
    func_020bd600();
    *(s32 *) 0x04001000 |= 0x10000;
}
