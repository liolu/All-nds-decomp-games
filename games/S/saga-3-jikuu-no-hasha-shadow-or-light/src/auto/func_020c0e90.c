/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203dc30();                      /* extern */
s32 *func_0203e888();                         /* extern */

void func_020c0e90(void *arg0) {
    s32 *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x1E0) != 0) {
        temp_r0 = func_0203e888(arg0 + 0x58);
        if (temp_r0 != NULL) {
            func_0203dc30(arg0 + 0x58);
            *temp_r0 |= 1;
        }
    }
}
