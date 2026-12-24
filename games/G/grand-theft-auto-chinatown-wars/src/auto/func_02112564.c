/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02111bd8();                              /* extern */

s32 func_02112564(void) {
    void *temp_r0;

    temp_r0 = func_02111bd8();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 1;
    }
    if ((M2C_FIELD(temp_r0, s32 *, 0x14) != 0) || (M2C_FIELD(temp_r0, s32 *, 0x20) != 0) ||
        (M2C_FIELD(temp_r0, s32 *, 0x10) != 0) || (M2C_FIELD(temp_r0, s32 *, 0x24) != 0) ||
        (M2C_FIELD(temp_r0, s32 *, 0x18) != 0) || (M2C_FIELD(temp_r0, s32 *, 0x1C) != 0) ||
        (M2C_FIELD(temp_r0, s32 *, 0x28) != 0)) {
        return 0;
    }
    return 1;
}
