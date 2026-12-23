/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092bd4();            /* extern */
M2C_UNK func_02092c30();            /* extern */

void func_0204c8a8(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = -1;
    func_02092bd4(0, arg0 + 4, 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_02092c30(0, arg0 + 0x28, 0x14);
}
