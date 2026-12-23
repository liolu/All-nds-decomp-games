/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046990();            /* extern */
M2C_UNK func_0205d1c4();                            /* extern */

void *func_0205ebe4(void *arg0) {
    func_0205d1c4();
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    func_02046990(arg0 + 0x2B0, 0, 0x98);
    return arg0;
}
