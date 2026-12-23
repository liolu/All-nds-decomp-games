/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040850();               /* extern */

void func_02055108(void *arg0) {
    u16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u16 *, 4);
    func_02040850(M2C_FIELD(arg0, s32 *, 0) + temp_r3, 0xC0, 0x400 - temp_r3);
}
