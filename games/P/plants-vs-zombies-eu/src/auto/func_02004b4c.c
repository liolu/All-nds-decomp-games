/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004638();                            /* extern */
s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */

void func_02004b4c(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02006660();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02004638();
    func_02006674(temp_r4);
}
