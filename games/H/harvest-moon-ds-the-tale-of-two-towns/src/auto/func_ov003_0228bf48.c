/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228c0dc();                 /* extern */
extern M2C_UNK data_ov003_022af544;

void func_ov003_0228bf48(u8 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 temp_r2;
    void *temp_r0;

    temp_r0 = func_ov003_0228c0dc(1);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r2 = M2C_FIELD(temp_r0, u8 *, 8);
    if (!(temp_r2 & arg0)) {
        return;
    }
    M2C_FIELD(temp_r0, u8 *, 8) = (u8) (temp_r2 & (u8) ~arg0);
    M2C_FIELD(temp_r0, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4)(1, arg1, arg2);
    if (arg0 == 1) {
        M2C_FIELD(&data_ov003_022af544, s32 *, 0xC) = 0;
    }
}
