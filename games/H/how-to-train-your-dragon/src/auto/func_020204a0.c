/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020684();                 /* extern */
M2C_UNK func_02023fa8();                            /* extern */

void func_020204a0(void *arg0, s32 arg1) {
    func_02023fa8();
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    func_02020684(arg0, arg1);
}
