#include "m2c.h"

M2C_UNK func_020805bc();                /* extern */
s32 func_020a8ec4();                             /* extern */

s32 func_0208065c(s32 *arg0, s32 *arg1) {
    s16 sp0;

    func_020805bc(arg0, &sp0);
    *arg1 = func_020a8ec4(sp0);
    return *arg0;
}
