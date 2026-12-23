/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                             /* extern */
M2C_UNK func_02079834();                    /* extern */

void func_02078ab0(void *arg0, s32 arg1) {
    func_02079834(func_01ffba00(M2C_FIELD(arg0, s32 *, 0x3C)), arg1);
}
