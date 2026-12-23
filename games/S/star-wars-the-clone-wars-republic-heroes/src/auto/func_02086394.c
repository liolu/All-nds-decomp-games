/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020827d0();                         /* extern */

void func_02086394(void *arg0, s8 arg1) {
    func_020827d0(M2C_FIELD(arg0, s32 *, 0x54));
    M2C_FIELD(arg0, s8 *, 0x58) = arg1;
}
