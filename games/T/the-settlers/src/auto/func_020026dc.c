/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002b88();                            /* extern */
s32 func_02004730();                                /* extern */
M2C_UNK func_02004744();                         /* extern */

void func_020026dc(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02004730();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02002b88();
    func_02004744(temp_r4);
}
