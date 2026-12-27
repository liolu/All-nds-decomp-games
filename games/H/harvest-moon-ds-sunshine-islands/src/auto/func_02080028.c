#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059560();                          /* extern */
M2C_UNK func_02059660();                      /* extern */
s32 func_02080208();                                /* extern */

void func_02080028(void *arg0) {
    if (func_02080208() == 0) {
        return;
    }
    if (func_02059560(arg0) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    func_02059660(arg0);
    func_02035e8c(0x6D, 2);
}
