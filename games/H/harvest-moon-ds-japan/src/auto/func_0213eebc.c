/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213cecc();                /* extern */
s32 func_0213cf28();                        /* extern */
s32 func_0213ed44();                          /* extern */

s32 func_0213eebc(void *arg0) {
    if (func_0213cf28(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_0213ed44(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_0213cecc(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
