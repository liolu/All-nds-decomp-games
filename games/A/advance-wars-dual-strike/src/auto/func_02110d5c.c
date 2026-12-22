/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02110c50();                            /* extern */
s32 func_0211237c();                                /* extern */
M2C_UNK func_02112390();                         /* extern */

void func_02110d5c(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0211237c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02110c50();
    func_02112390(temp_r4);
}
