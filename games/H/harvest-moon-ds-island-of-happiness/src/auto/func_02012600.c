#include "m2c.h"

s32 func_02001724();                        /* extern */
M2C_UNK func_02001774();                /* extern */
s32 func_02012764();                          /* extern */

s32 func_02012600(void *arg0) {
    if (func_02001724(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02012764(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_02001774(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
