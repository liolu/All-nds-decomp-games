/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_020c1930();                     /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c1658(void) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_ov001_02171738, void **, 0x18);
    temp_r0 = func_ov001_020c1930(M2C_FIELD(temp_r4, u16 *, 2));
    M2C_FIELD(temp_r0, s32 *, 4) =
        (s32) ((M2C_FIELD(temp_r0, s32 *, 4) & ~0x0F000000) | ((u32) (M2C_FIELD(temp_r4, u16 *, 4) << 0x1C) >> 4));
}
