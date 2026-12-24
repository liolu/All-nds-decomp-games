#include "m2c.h"

M2C_UNK func_0205363c();                         /* extern */
M2C_UNK func_02053648();                         /* extern */
s32 func_0205397c();                          /* extern */

s32 func_02053950(void *arg0) {
    s32 temp_r4;

    func_0205363c(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r4 = func_0205397c(arg0);
    func_02053648(M2C_FIELD(arg0, s32 *, 0x10));
    return temp_r4;
}
