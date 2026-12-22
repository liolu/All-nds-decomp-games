/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02056958();                            /* extern */
s32 func_020578a4();                                /* extern */
M2C_UNK func_020578b8();                         /* extern */

void func_02056a4c(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020578a4();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02056958();
    func_020578b8(temp_r4);
}
