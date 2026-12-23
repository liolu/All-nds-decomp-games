/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020551ec();               /* extern */

void func_0204f848(void *arg0) {
    func_020551ec(arg0 + 0x51C, 0, 0x8C);
    func_020551ec(arg0 + 0x5A8, 0, 0x23);
    M2C_FIELD(arg0, s32 *, 0x544) = 1;
}
