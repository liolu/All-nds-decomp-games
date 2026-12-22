/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202f5fc(); /* extern */
M2C_UNK func_020318b4();                         /* extern */

s32 func_0201dac0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0                   = func_0202f5fc(0, arg1, arg2, 3);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    func_020318b4(temp_r0 + 0x10);
    return 1;
}
