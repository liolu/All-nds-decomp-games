/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02076280();                            /* extern */
s32 func_02077d88();                                /* extern */
M2C_UNK func_02077d9c();                         /* extern */

void func_02076398(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02077d88();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02076280();
    func_02077d9c(temp_r4);
}
