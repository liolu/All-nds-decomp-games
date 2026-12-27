/* compiler: dsi/1.2 */
#include "m2c.h"

s32 *func_0200a3f0();                        /* extern */
extern M2C_UNK data_ov001_021717e4;

void func_ov001_020cd4d8(void) {
    s32 *temp_r0;

    temp_r0                                       = func_0200a3f0(0x2C);
    M2C_FIELD(&data_ov001_021717e4, s32 **, 0x20) = temp_r0;
    *temp_r0                                      = 0;
}
