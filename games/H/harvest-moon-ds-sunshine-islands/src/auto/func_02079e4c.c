#include "m2c.h"

M2C_UNK func_02079d88();                 /* extern */
M2C_UNK func_02079dd4();                      /* extern */

s32 func_02079e4c(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0xC);
    if (temp_r1 == 0) {
        return 0;
    }
    func_02079d88(arg0, temp_r1 - 1);
    func_02079dd4(arg0);
    return 1;
}
