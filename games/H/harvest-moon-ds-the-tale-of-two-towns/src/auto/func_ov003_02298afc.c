/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02298774();               /* extern */

void func_ov003_02298afc(s32 arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 4);
    if ((temp_r1 != 0x603) && (temp_r1 != 0x901) && (temp_r1 != 0xB01)) {
        func_ov003_02298774(3);
    }
}
