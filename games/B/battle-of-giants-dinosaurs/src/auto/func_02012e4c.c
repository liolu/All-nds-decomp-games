/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020530dc();        /* extern */

void func_02012e4c(void *arg0, M2C_UNK arg1) {
    func_020530dc(arg0 + 0x88, arg1, M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x28));
}
