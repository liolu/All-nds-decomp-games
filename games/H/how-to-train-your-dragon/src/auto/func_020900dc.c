/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208f490();                            /* extern */
M2C_UNK func_0208f604();                 /* extern */
M2C_UNK func_020906cc();                            /* extern */
M2C_UNK func_02090844();                            /* extern */
M2C_UNK func_02090a14();                            /* extern */

void func_020900dc(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x13C);
    switch (temp_r1) {
        case 0:
            func_020906cc();
            M2C_FIELD(arg0, u32 *, 0x13C) = 1U;
            return;
        case 1:
            func_02090844();
            M2C_FIELD(arg0, u32 *, 0x13C) = 2U;
            return;
        case 2:
            func_0208f490();
            M2C_FIELD(arg0, u32 *, 0x13C) = 3U;
            return;
        case 3:
            func_0208f604(arg0, 0);
            M2C_FIELD(arg0, u32 *, 0x13C) = 4U;
            return;
        case 4:
            func_02090a14();
        /* fallthrough */
        default:
            return;
    }
}
