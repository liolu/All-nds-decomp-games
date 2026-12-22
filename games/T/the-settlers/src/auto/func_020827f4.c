#include "m2c.h"

M2C_UNK func_0202d4a0();    /* extern */
M2C_UNK func_0203ed8c();                            /* extern */

void *func_020827f4(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s16 *, 6) = arg2;
    func_0203ed8c();
    func_0202d4a0(arg0, 0, 0);
    return arg0;
}
