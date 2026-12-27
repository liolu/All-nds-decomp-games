/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_020c1930();                     /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020bde0c(void) {
    void *temp_r0;

    temp_r0                      = func_ov001_020c1930(M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2));
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) | 0x800000);
}
