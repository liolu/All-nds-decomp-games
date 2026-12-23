/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02011878();                         /* extern */
M2C_UNK func_02011980();                         /* extern */
s32 func_020119c4();                                /* extern */

void func_02025400(void) {
    s32 temp_r4;

    temp_r4 = func_020119c4();
    func_02011878(1);
    func_02011980(temp_r4);
}
