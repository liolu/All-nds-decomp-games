#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059560();                                /* extern */
M2C_UNK func_02079d88();                     /* extern */

void func_0207a690(void *arg0) {
    if (func_02059560() == 0) {
        return;
    }
    func_02035e8c(0x6D, 2);
    func_02079d88(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, u8 *, 0x1C));
}
