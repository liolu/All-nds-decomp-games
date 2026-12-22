#include "m2c.h"

s32 func_0206c0cc();                             /* extern */
M2C_UNK func_0206c0d4();                /* extern */

s32 func_020026cc(s32 *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0206c0cc(*arg0);
    func_0206c0d4(*arg0, arg1);
    return temp_r4;
}
