/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003b00(); /* extern */

void *func_02003838(void *arg0) {
    M2C_UNK sp0;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0)      = 0;
    temp_r0                        = arg0 + 4;
    M2C_FIELD(temp_r0, void **, 4) = temp_r0;
    M2C_FIELD(arg0, void **, 4)    = temp_r0;
    func_02003b00(arg0 + 0xC, 0x12DC, 0, &sp0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 4;
    return arg0;
}
