#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_02029e24();                            /* extern */

void func_0206fe48(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        return;
    }
    func_02029e24();
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x28));
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x2C));
}
