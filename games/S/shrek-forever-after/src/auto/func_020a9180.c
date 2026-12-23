/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020a5bb0();                    /* extern */

void func_020a9180(void *arg0) {
    func_020a5bb0(M2C_FIELD(arg0, s32 *, 0xC), 0x42614F75);
    M2C_FIELD(arg0, s32 *, 8) = 0x42614F75;
}
