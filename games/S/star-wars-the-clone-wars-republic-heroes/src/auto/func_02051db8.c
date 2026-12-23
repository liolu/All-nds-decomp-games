/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020551ec();            /* extern */

void func_02051db8(void *arg0) {
    func_020551ec(arg0, 0, 0x5C);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
