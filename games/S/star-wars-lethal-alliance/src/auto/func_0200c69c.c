#include "m2c.h"

M2C_UNK func_0200b614();       /* extern */

s16 func_0200c69c(void *arg0) {
    s16 sp0;

    sp0 = M2C_FIELD(arg0, s16 *, 8);
    func_0200b614(&sp0, arg0, arg0 + 2);
    return sp0;
}
