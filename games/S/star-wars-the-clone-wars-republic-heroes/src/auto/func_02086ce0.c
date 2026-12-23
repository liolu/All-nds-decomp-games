/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02084e80();       /* extern */
s32 func_020858a0();                             /* extern */

void func_02086ce0(void *arg0, s32 arg1) {
    func_02084e80(arg0 + 0x2C, func_020858a0(M2C_FIELD(arg0, s32 *, 0x18)), M2C_FIELD(arg0, s32 *, 0x60), arg1);
}
