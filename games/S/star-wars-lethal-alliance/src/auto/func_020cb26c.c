#include "m2c.h"

M2C_UNK func_0207fe8c();                  /* extern */

s32 func_020cb26c(s32 arg0, void *arg1) {
    s32 sp0;

    sp0 = M2C_FIELD(arg1, s32 *, 4);
    func_0207fe8c(arg0, &sp0);
    return arg0;
}
