#include "m2c.h"

M2C_UNK func_0202d4a0();    /* extern */
M2C_UNK func_0203ed8c();                            /* extern */

void *func_02082784(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s16 arg3, u16 arg4) {
    M2C_FIELD(arg0, s16 *, 4) = arg3;
    M2C_FIELD(arg0, u16 *, 6) = arg4;
    func_0203ed8c();
    func_0202d4a0(arg0, arg1, arg2);
    return arg0;
}
