/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207b444();                            /* extern */
s32 func_0207ce50();                                /* extern */
M2C_UNK func_0207ce64();                         /* extern */

void func_0207b538(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0207ce50();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0207b444();
    func_0207ce64(temp_r4);
}
