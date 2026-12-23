/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */

void func_02053464(void *arg0) {
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0x28), 0, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
