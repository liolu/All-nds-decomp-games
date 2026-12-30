#include "m2c.h"

M2C_UNK func_0200a8dc();                            /* extern */
M2C_UNK func_0200ac50();                      /* extern */

s32 func_0200a844(void *arg0) {
    func_0200a8dc();
    M2C_FIELD(arg0, s32 *, 0xC20) = -1;
    func_0200ac50(arg0);
    return 1;
}
