#include "m2c.h"

M2C_UNK func_020b1df8(s32);                         /* extern */
M2C_UNK func_020d4a64();                            /* extern */

s32 *func_020d325c(s32 *arg0) {
    func_020d4a64();
    func_020b1df8(*arg0);
    return arg0;
}
