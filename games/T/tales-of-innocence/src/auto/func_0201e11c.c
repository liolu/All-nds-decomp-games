/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_0213a014();          /* extern */
M2C_UNK func_ov001_0213a3e0();           /* extern */

void func_0201e11c(void *arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, s32 *, 0x18) != 0) && (M2C_FIELD(arg0, s32 *, 0x20) == 0)) {
        temp_r0                      = func_ov001_0213a014(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x64), 0);
        M2C_FIELD(arg0, s32 *, 0x70) = temp_r0;
        func_ov001_0213a3e0(temp_r0, arg0 + 0x24);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 1;
    }
}
