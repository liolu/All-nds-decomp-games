#include "m2c.h"

M2C_UNK func_020c4120();           /* extern */
s32 func_021351a0();                         /* extern */

s32 func_021379a4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                      = func_021351a0(arg1);
    M2C_FIELD(arg0, s32 *, 0xA4) = temp_r0;
    func_020c4120(temp_r0, arg0 + 0xA8, 0x40);
    return 1;
}
