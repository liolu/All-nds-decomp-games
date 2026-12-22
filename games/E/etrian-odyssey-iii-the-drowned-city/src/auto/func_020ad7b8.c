/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206fc28();                                /* extern */
M2C_UNK func_02070408();               /* extern */
s32 func_020749c8();                    /* extern */

void func_020ad7b8(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0206fc28();
    temp_r4 = func_020749c8(1, temp_r0);
    func_02070408(temp_r0 + 0x78, temp_r4, func_020749c8(0, temp_r0));
}
