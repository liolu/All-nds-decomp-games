/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02023fec();                         /* extern */
M2C_UNK func_020342ec();                         /* extern */
M2C_UNK func_0209bf34();                            /* extern */

void func_0206bfe0(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x680) != 0) {
        func_0209bf34();
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6B0);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_02023fec(temp_r4);
        func_020342ec(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
}
