/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040400();          /* extern */

void func_0207bda4(void *arg0, s32 arg1, s32 arg2) {
    func_02040400(3, M2C_FIELD(arg0, s32 *, 0x24) + ((arg1 - 1) << 5), (arg2 << 5) + M2C_FIELD(arg0, s32 *, 0xC), 0x20);
}
