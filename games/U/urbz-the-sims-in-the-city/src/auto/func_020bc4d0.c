/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bc50c();       /* extern */
M2C_UNK func_020bc960();                            /* extern */
extern M2C_UNK func_020bc958;

s32 func_020bc4d0(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020bc50c(arg0, &func_020bc958, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020bc960();
    return sp0;
}
