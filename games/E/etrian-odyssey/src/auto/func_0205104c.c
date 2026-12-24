/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0201db3c();                            /* extern */

void func_0205104c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2894) == 0) {
        return;
    }
    func_0201db3c();
    M2C_FIELD(arg0, s32 *, 0x2894) = 0;
}
