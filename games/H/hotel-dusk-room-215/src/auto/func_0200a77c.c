#include "m2c.h"

M2C_UNK func_0200a814();                            /* extern */
M2C_UNK func_0200ab88();                      /* extern */

s32 func_0200a77c(void *arg0) {
    func_0200a814();
    M2C_FIELD(arg0, s32 *, 0xC20) = -1;
    func_0200ab88(arg0);
    return 1;
}
