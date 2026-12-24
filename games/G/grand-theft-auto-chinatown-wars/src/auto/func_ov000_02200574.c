/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b6240();                 /* extern */

void func_ov000_02200574(void *arg0, s32 arg1) {
    func_020b6240(arg0, M2C_FIELD(arg0, s32 *, 0xC) + arg1);
}
