/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
s32 func_021454c8();                                /* extern */
M2C_UNK func_021454dc();                         /* extern */

void func_021440bc(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_021454c8();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02143fc8();
    func_021454dc(temp_r4);
}
