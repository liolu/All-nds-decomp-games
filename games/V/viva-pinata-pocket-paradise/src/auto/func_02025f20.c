/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                             /* extern */
M2C_UNK func_02025e64();            /* extern */

void func_02025f20(void *arg0, s32 arg1) {
    func_02025e64(arg0, func_01ffba00(M2C_FIELD(arg0, s32 *, 0x3C)), arg1);
}
