/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020a5bb0();                    /* extern */

void func_020a9168(void *arg0) {
    func_020a5bb0(M2C_FIELD(arg0, s32 *, 0xC), 0x4261496E);
    M2C_FIELD(arg0, s32 *, 8) = 0x4261496E;
}
