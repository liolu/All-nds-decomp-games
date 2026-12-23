/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02011484();          /* extern */
M2C_UNK func_02011878();                         /* extern */
M2C_UNK func_02011980();                         /* extern */
s32 func_020119c4();                                /* extern */
M2C_UNK func_02024bbc();                            /* extern */

void func_02023fe8(void) {
    s32 temp_r4;

    func_02024bbc();
    func_02011484(0, 0, 0, 0);
    temp_r4 = func_020119c4();
    func_02011878(1);
    func_02011980(temp_r4);
}
