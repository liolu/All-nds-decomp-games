/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020ca1a8();            /* extern */
M2C_UNK func_020ca2d4();            /* extern */

void func_020ca16c(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (arg1 == temp_r4) {
        return;
    }
    func_020ca2d4(arg0, temp_r4, arg1);
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    func_020ca1a8(arg0, arg1, temp_r4);
}
