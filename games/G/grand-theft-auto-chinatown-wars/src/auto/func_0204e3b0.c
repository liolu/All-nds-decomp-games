/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204e80c();                            /* extern */

void func_0204e3b0(void *arg0) {
    func_0204e80c();
    M2C_FIELD(arg0, s8 *, 0x1C)  = 1;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0xFFFF8000;
    M2C_FIELD(arg0, s16 *, 0x22) = 0xFFFF8000;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
