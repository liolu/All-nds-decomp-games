#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059560();                                /* extern */

void func_020ab380(void *arg0) {
    if (func_02059560() == 0) {
        return;
    }
    func_02035e8c(0x6D, 2);
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
}
