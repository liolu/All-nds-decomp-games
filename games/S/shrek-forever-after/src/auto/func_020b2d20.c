/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020a5bb0();                    /* extern */

void func_020b2d20(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    func_020a5bb0(M2C_FIELD(arg0, s32 *, 0), 0x496E5F5F);
}
