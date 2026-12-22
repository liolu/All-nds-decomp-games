#include "m2c.h"

s32 func_0208813c();                        /* extern */
M2C_UNK func_0208818c();                /* extern */
s32 func_0208de44();                          /* extern */

s32 func_0208dce0(void *arg0) {
    if (func_0208813c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_0208de44(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_0208818c(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
