/* compiler: dsi/1.2 */
#include "m2c.h"

s32 *func_0200a3f0();                        /* extern */
extern s32 *data_ov001_021716d8;

void func_ov001_020a972c(void) {
    s32 *temp_r0;

    temp_r0             = func_0200a3f0(0x24);
    data_ov001_021716d8 = temp_r0;
    *temp_r0            = 3;
}
