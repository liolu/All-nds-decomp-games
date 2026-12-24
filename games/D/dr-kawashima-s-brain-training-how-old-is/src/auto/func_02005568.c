/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02005474();                            /* extern */
s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0();                         /* extern */

void func_02005568(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02006e9c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02005474();
    func_02006eb0(temp_r4);
}
