/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201a208();                            /* extern */
s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */

void func_0201a554(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0201b928();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0201a208();
    func_0201b93c(temp_r4);
}
