/* compiler: dsi/1.2 */
#include "m2c.h"

extern s32 data_0205a6a8;
extern M2C_UNK data_ov001_02171738;

void func_ov001_020bf538(void) {
    s32 var_r1;

    var_r1 = 1;
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2) == 0) {
        var_r1 = 0;
    }
    data_0205a6a8 = var_r1;
}
