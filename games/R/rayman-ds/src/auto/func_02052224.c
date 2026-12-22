/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02047c80();                            /* extern */
s32 func_0207b1d8();       /* extern */
M2C_UNK func_0207bc2c();                         /* extern */

void func_02052224(void) {
    s32 temp_r4;

    temp_r4 = func_0207b1d8(0x8D, 0, 0x20);
    func_02047c80();
    func_0207bc2c(temp_r4);
}
