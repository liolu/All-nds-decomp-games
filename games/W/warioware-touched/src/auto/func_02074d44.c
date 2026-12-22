/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020672d0();                /* extern */
s32 func_0206732c();                        /* extern */
s32 func_02074b9c();                          /* extern */

s32 func_02074d44(void *arg0) {
    if (func_0206732c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02074b9c(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_020672d0(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
