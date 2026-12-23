/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040730();               /* extern */

void func_0207be98(void *arg0, s32 arg1) {
    func_02040730(0, (arg1 << 6) + M2C_FIELD(arg0, s32 *, 0xC), 0x40);
}
