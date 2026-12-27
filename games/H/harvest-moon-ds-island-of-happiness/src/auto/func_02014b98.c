#include "m2c.h"

s32 func_020123ec();                         /* extern */
M2C_UNK func_0201ceb4();           /* extern */

s32 func_02014b98(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                      = func_020123ec(arg1);
    M2C_FIELD(arg0, s32 *, 0xA4) = temp_r0;
    func_0201ceb4(temp_r0, arg0 + 0xA8, 0x40);
    return 1;
}
