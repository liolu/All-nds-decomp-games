/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02076f88();            /* extern */

void func_020771bc(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02076f88(temp_r4, arg2, 0x100);
    M2C_FIELD(temp_r4, s32 *, 0x5B8) = arg1;
}
