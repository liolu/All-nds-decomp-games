/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0213c258(); /* extern */
extern M2C_UNK data_ov001_02250380;

void func_ov001_0213f250(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK var_r2;

    if ((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) < 0x3CU) {
        return;
    }
    if ((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) > 0x3FU) {
        return;
    }
    if ((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) >= 0x3EU) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_ov001_0213c258(arg0, arg1, var_r2);
}
