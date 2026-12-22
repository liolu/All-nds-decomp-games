#include "m2c.h"

M2C_UNK func_020acc5c();                            /* extern */
s32 func_020ae45c();                         /* extern */
M2C_UNK func_020b6a64();                      /* extern */

void func_020b6e24(void *arg0, M2C_UNK arg1) {
    func_020acc5c();
    M2C_FIELD(arg0, s32 *, 0xE0) = func_020ae45c(arg1);
    func_020b6a64(arg0);
}
