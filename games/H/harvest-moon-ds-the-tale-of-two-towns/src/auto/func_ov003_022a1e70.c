/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0229b5f4();          /* extern */
void *func_ov003_022a2ad8();                        /* extern */
extern M2C_UNK data_ov003_022b1510;

s32 func_ov003_022a1e70(s32 arg0, s32 arg1) {
    void *temp_r0;

    if (arg0 != 0) {
        return 1;
    }
    if (M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x15) != 3) {
        temp_r0                         = func_ov003_022a2ad8();
        M2C_FIELD(temp_r0, u8 *, 0x5F9) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x5F9) + 1);
    }
    if ((M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x15) == 3) || (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x798) != 0) ||
        ((u32) M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x5F9) >= 5U)) {
        if (arg1 != 0) {
            M2C_FIELD(&data_ov003_022b1510, s32 *, 0x14) = (s32) (M2C_FIELD(&data_ov003_022b1510, s32 *, 0x14) + 1);
        }
        func_ov003_0229b5f4(6, 0xFFFEAE6C);
        if (arg1 != 0) {
            M2C_FIELD(&data_ov003_022b1510, s32 *, 0x14) = (s32) (M2C_FIELD(&data_ov003_022b1510, s32 *, 0x14) - 1);
        }
        return 0;
    }
    return 1;
}
