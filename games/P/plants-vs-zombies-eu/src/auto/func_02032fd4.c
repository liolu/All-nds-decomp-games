/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_01ffb7bc();           /* extern */
s32 func_020306e0();                         /* extern */

s32 func_02032fd4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                      = func_020306e0(arg1);
    M2C_FIELD(arg0, s32 *, 0xAC) = temp_r0;
    func_01ffb7bc(temp_r0, arg0 + 0xB0, 0x40);
    return 1;
}
