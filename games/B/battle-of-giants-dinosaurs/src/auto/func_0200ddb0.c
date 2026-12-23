/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200ddd0();                            /* extern */
M2C_UNK func_0200ddf0();                      /* extern */

void func_0200ddb0(void *arg0) {
    func_0200ddd0();
    M2C_FIELD(arg0, s8 *, 0x148)  = 1;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    func_0200ddf0(arg0);
}
