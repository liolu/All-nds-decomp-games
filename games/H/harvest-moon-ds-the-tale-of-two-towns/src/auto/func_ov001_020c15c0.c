/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_020c1950();                     /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c15c0(void) {
    void *temp_r0;

    temp_r0                         = func_ov001_020c1950(M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2));
    M2C_FIELD(temp_r0, s32 *, 0x70) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x70) & ~0xFF000000) | 0x03000000);
}
