/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02013048();                         /* extern */
s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */

void func_02012f28(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0201b928();
    func_02013048(arg1);
    func_0201b93c(temp_r4);
}
