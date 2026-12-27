/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0209a4f8();          /* extern */
extern M2C_UNK data_ov001_0216d534;

void func_ov001_02097e30(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(&data_ov001_0216d534, void **, 0), u16 *, 0x10) <= 0) {
        return;
    }
    do {
        func_ov001_0209a4f8((var_r4 * 0x48) + M2C_FIELD(&data_ov001_0216d534, s32 *, 4) + 0x14, arg0);
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(M2C_FIELD(&data_ov001_0216d534, void **, 0), u16 *, 0x10));
}
