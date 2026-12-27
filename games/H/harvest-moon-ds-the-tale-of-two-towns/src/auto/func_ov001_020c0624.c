/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_020c1930();                     /* extern */
extern M2C_UNK data_ov001_0215f848;
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c0624(void) {
    s32 var_r1;

    if (((u32) (M2C_FIELD(func_ov001_020c1930(M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2)), s32 *, 8)
                << 0x1E) >>
         0x1F) != 0) {
        var_r1 = 0x9FD;
    } else {
        var_r1 = 0x9FE;
    }
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = var_r1;
}
