/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02030470(s32 arg0, u16 arg1) {
    u16 temp_r2;
    void *temp_r0;

    temp_r0                         = arg0 + 0x24;
    temp_r2                         = M2C_FIELD(temp_r0, u16 *, 0x10);
    M2C_FIELD(temp_r0, u16 *, 0x10) = arg1;
    return temp_r2;
}
