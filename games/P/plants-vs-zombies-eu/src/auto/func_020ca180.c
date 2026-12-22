/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020ca1bc();            /* extern */
M2C_UNK func_020ca2e8();            /* extern */

void func_020ca180(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (arg1 == temp_r4) {
        return;
    }
    func_020ca2e8(arg0, temp_r4, arg1);
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    func_020ca1bc(arg0, arg1, temp_r4);
}
