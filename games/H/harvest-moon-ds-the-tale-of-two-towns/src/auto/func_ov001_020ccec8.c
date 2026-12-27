/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern M2C_UNK data_ov001_021717e4;

void func_ov001_020ccec8(void) {
    if (M2C_FIELD(&data_ov001_021717e4, s32 *, 0x70) != 0) {
        func_0200a438();
    }
    M2C_FIELD(&data_ov001_021717e4, s32 *, 0x70) = 0;
    M2C_FIELD(&data_ov001_021717e4, s32 *, 0x2C) = 0;
}
