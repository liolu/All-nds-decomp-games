/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_01ff897c();                        /* extern */
M2C_UNK func_020726f0();                            /* extern */

void func_0207293c(void *arg0) {
    func_020726f0();
    M2C_FIELD(arg0, s16 *, 0x9C) = func_01ff897c(M2C_FIELD(arg0, s16 *, 0x4C) << 0xC, 0x2710);
}
