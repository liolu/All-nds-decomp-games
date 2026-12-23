/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040400();          /* extern */

void func_0207bdd8(void *arg0, s32 arg1, s32 arg2) {
    func_02040400(3, M2C_FIELD(arg0, s32 *, 0x28) + ((arg1 - 1) << 6), (arg2 << 6) + M2C_FIELD(arg0, s32 *, 0xC), 0x40);
}
