#include "m2c.h"

s32 func_0204e304(s32 *);                           /* extern */
M2C_UNK func_0205363c(s32);                         /* extern */
M2C_UNK func_02053648(s32);                         /* extern */

s32 func_0204e2d8(s32 *arg0) {
    s32 temp_r4;

    func_0205363c(*arg0);
    temp_r4 = func_0204e304(arg0);
    func_02053648(*arg0);
    return temp_r4;
}
