/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e40c();                    /* extern */

void func_0205d048(void *arg0, s32 arg1) {
    u16 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    temp_r4                      = ((arg1 - 1) * 8) + 0xB0;
    func_0201e40c(M2C_FIELD(arg0, s32 *, 8), temp_r4);
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_0201e40c(M2C_FIELD(arg0, s32 *, 0xC), temp_r4 + 4);
    }
}
