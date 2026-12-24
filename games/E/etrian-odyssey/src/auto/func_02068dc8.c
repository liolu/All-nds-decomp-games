#include "m2c.h"

s32 func_020664ac();                                /* extern */
M2C_UNK func_020664cc();                            /* extern */
M2C_UNK func_0207845c(s32, M2C_UNK);                /* extern */

s32 func_02068dc8(void) {
    func_0207845c(func_020664ac() + 0xF8, 6);
    func_020664cc();
    return 1;
}
