#include "m2c.h"

M2C_UNK func_020b9888();       /* extern */
M2C_UNK func_020c9bdc();    /* extern */

s32 func_0200a338(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020b9888(M2C_FIELD(arg0, s32 *, 0xBC), 0, 0);
    func_020c9bdc(arg0, arg1, arg2);
    return 1;
}
