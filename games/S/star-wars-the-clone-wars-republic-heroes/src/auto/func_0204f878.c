/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8298();                    /* extern */

void func_0204f878(void *arg0) {
    func_01ff8298(arg0 + 0x5CC, 0x3A98);
    M2C_FIELD(arg0, s32 *, 0x4064) = 0;
}
