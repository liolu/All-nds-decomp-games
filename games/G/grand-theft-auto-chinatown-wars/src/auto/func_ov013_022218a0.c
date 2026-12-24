/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov013_022218b4();                      /* extern */

void func_ov013_022218a0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x98C) = (s32) (M2C_FIELD(arg0, s32 *, 0x98C) - 1);
    func_ov013_022218b4();
}
