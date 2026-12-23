/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020938b0();               /* extern */

void func_0201c578(void *arg0) {
    func_020938b0(arg0 + 4, 0, 0x78);
    func_020938b0(arg0 + 0x7C, 0, 0x78);
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = -1;
    M2C_FIELD(arg0, s32 *, 0xFC) = -1;
}
