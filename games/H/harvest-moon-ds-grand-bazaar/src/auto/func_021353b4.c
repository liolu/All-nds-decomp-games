#include "m2c.h"

s32 func_021317f0();                        /* extern */
M2C_UNK func_02131840();                /* extern */
s32 func_02135518();                          /* extern */

s32 func_021353b4(void *arg0) {
    if (func_021317f0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02135518(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_02131840(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
